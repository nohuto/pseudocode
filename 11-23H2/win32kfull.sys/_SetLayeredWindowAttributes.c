/*
 * XREFs of _SetLayeredWindowAttributes
 * Callers:
 *     ComposeWindow
 *     NtUserSetLayeredWindowAttributes
 *     UnsetLayeredWindow
 * Callees:
 *     __security_check_cookie
 *     GetRedirectionBitmap
 *     GetRedirectionFlags
 *     SetRedirectedWindow
 *     UpdateSprite
 *     UserSetLastError
 */

__int64 __fastcall SetLayeredWindowAttributes(struct tagWND *a1, unsigned int a2, unsigned __int8 a3, int a4)
{
  bool v8; // r14
  int v9; // eax
  __int64 RedirectionBitmap; // rbx
  __int64 result; // rax
  __int64 v12; // r8
  unsigned int v13; // esi
  unsigned int updated; // edi
  __int64 v15; // rax
  _DWORD *v16; // r8
  __int64 v17; // rbx
  struct _BLENDFUNCTION v18; // [rsp+60h] [rbp+7h] BYREF
  struct tagPOINT v19; // [rsp+68h] [rbp+Fh] BYREF
  struct tagSIZE v20; // [rsp+70h] [rbp+17h] BYREF
  __int128 v21; // [rsp+78h] [rbp+1Fh] BYREF

  v8 = 0;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v9 = *((_DWORD *)a1 + 80);
    if ( (v9 & 0x8000) != 0 )
    {
      *((_DWORD *)a1 + 80) = v9 & 0xFFFF7FFF;
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) == 0 )
  {
    UserSetLastError(87);
    return 3221225485LL;
  }
  RedirectionBitmap = GetRedirectionBitmap((__int64)a1);
  if ( !RedirectionBitmap || (GetRedirectionFlags((__int64)a1) & 1) == 0 )
  {
    result = SetRedirectedWindow(a1, a4 & 0x10 | 1u);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = RedirectionBitmap == 0;
  }
  *(_WORD *)&v18.BlendOp = 0;
  v13 = a4 & 0xDFFFFFEF | 0x20000000;
  *(_WORD *)&v18.SourceConstantAlpha = a3;
  if ( RedirectionBitmap )
  {
    v19.x = 0;
    v19.y = 0;
    v21 = 0LL;
    v15 = GreSelectBitmap(ghdcMem, RedirectionBitmap);
    v16 = (_DWORD *)*((_QWORD *)a1 + 5);
    v17 = v15;
    v20.cx = v16[24] - v16[22];
    v20.cy = v16[25] - v16[23];
    updated = UpdateSprite(
                *(HDEV *)(gpDispInfo + 40LL),
                a1,
                ghdcMem,
                0LL,
                0LL,
                &v20,
                ghdcMem,
                &v19,
                a2,
                &v18,
                v13,
                (struct tagRECT *)((unsigned __int64)&v21 & -(__int64)v8));
    GreSelectBitmap(ghdcMem, v17);
  }
  else
  {
    return (unsigned int)UpdateSprite(
                           *(HDEV *)(gpDispInfo + 40LL),
                           a1,
                           v12,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           a2,
                           &v18,
                           v13,
                           0LL);
  }
  return updated;
}
