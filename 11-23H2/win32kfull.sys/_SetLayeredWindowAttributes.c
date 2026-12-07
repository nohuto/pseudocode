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
  __int64 v9; // rdx
  int v10; // eax
  __int64 RedirectionBitmap; // rbx
  __int64 result; // rax
  __int64 v13; // r8
  unsigned int v14; // esi
  unsigned int updated; // edi
  __int64 v16; // rax
  _DWORD *v17; // r8
  __int64 v18; // rbx
  struct _BLENDFUNCTION v19; // [rsp+60h] [rbp+7h] BYREF
  struct tagPOINT v20; // [rsp+68h] [rbp+Fh] BYREF
  struct tagSIZE v21; // [rsp+70h] [rbp+17h] BYREF
  __int128 v22; // [rsp+78h] [rbp+1Fh] BYREF

  v8 = 0;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v10 = *((_DWORD *)a1 + 80);
    if ( (v10 & 0x8000) != 0 )
    {
      *((_DWORD *)a1 + 80) = v10 & 0xFFFF7FFF;
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) == 0 )
  {
    UserSetLastError(87);
    return 3221225485LL;
  }
  RedirectionBitmap = GetRedirectionBitmap((__int64)a1, v9);
  if ( !RedirectionBitmap || (GetRedirectionFlags((__int64)a1) & 1) == 0 )
  {
    result = SetRedirectedWindow(a1, a4 & 0x10 | 1u);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = RedirectionBitmap == 0;
  }
  *(_WORD *)&v19.BlendOp = 0;
  v14 = a4 & 0xDFFFFFEF | 0x20000000;
  *(_WORD *)&v19.SourceConstantAlpha = a3;
  if ( RedirectionBitmap )
  {
    v20.x = 0;
    v20.y = 0;
    v22 = 0LL;
    v16 = GreSelectBitmap(ghdcMem, RedirectionBitmap);
    v17 = (_DWORD *)*((_QWORD *)a1 + 5);
    v18 = v16;
    v21.cx = v17[24] - v17[22];
    v21.cy = v17[25] - v17[23];
    updated = UpdateSprite(
                *(HDEV *)(gpDispInfo + 40LL),
                a1,
                ghdcMem,
                0LL,
                0LL,
                &v21,
                ghdcMem,
                &v20,
                a2,
                &v19,
                v14,
                (struct tagRECT *)((unsigned __int64)&v22 & -(__int64)v8));
    GreSelectBitmap(ghdcMem, v18);
  }
  else
  {
    return (unsigned int)UpdateSprite(
                           *(HDEV *)(gpDispInfo + 40LL),
                           a1,
                           v13,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           a2,
                           &v19,
                           v14,
                           0LL);
  }
  return updated;
}
