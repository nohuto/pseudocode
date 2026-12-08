/*
 * XREFs of ?xxxDrawSwitchWndHilite@@YAXPEAUtagSwitchWndInfo@@PEAUHDC__@@HHH@Z
 * Callers:
 *     ?xxxMoveSwitchWndHilite@@YAPEAUHWND__@@PEAUtagWND@@PEAUtagSwitchWndInfo@@H@Z
 *     ?xxxPaintSwitchWindow@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ?getStrName@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEBAPEAU_LARGE_UNICODE_STRING@@AEAU3@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     DrawFrame
 *     DrawTextExWorker
 *     FillRect
 *     GetDPIServerInfo
 *     GreSelectFont
 *     GreSetBkColor
 *     GreSetTextColor
 *     HMValidateHandleNoSecure
 *     RtlInitLargeUnicodeString
 *     TextCopy
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxDrawSwitchWndHilite(struct tagSwitchWndInfo *a1, HDC a2, int a3, int a4, int a5)
{
  HDC DCEx; // rdi
  int v9; // esi
  int v10; // r8d
  int v11; // ecx
  HDC v12; // rdx
  int v13; // r15d
  int v14; // r12d
  int v15; // r13d
  __int64 DPIServerInfo; // rax
  __int64 v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rax
  unsigned __int64 *v20; // rbx
  struct _LARGE_UNICODE_STRING *StrName; // rax
  RECT v22; // xmm6
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  _BYTE v27[24]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-98h] BYREF
  int v29; // [rsp+78h] [rbp-90h]
  int v30; // [rsp+7Ch] [rbp-8Ch]
  __int64 v31; // [rsp+80h] [rbp-88h] BYREF
  RECT v32; // [rsp+88h] [rbp-80h] BYREF
  __int128 v33; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 v34[256]; // [rsp+A8h] [rbp-60h] BYREF

  DCEx = a2;
  if ( a2 )
  {
    v9 = 0;
  }
  else
  {
    DCEx = _GetDCEx(gspwndAltTab, 0LL, 0x10000u);
    v9 = 1;
  }
  v10 = *((_DWORD *)a1 + 29);
  v11 = v10 * a4 + *((_DWORD *)a1 + 22);
  LODWORD(v28) = v10 * a3 + *((_DWORD *)a1 + 21);
  HIDWORD(v28) = v11;
  v29 = v28 + v10;
  v30 = v11 + v10;
  DrawFrame((__int64)DCEx, (int *)&v28, 2, a5 != 0 ? 104 : 120);
  v13 = 0;
  if ( a5 )
  {
    v31 = 0LL;
    v14 = GreSetTextColor((__int64)DCEx, *(_DWORD *)(gpsi + 4640LL));
    v15 = GreSetBkColor((__int64)DCEx, *(_DWORD *)(gpsi + 4628LL));
    DPIServerInfo = GetDPIServerInfo();
    v17 = GreSelectFont((__int64)DCEx, *(_QWORD *)(DPIServerInfo + 8));
    v18 = (_QWORD *)*((_QWORD *)a1 + 4);
    v28 = v17;
    v19 = HMValidateHandleNoSecure(*v18, 1);
    v20 = (unsigned __int64 *)v19;
    if ( v19 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v19 + 40) + 184LL) )
      {
        *(_OWORD *)v27 = 0LL;
        StrName = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                    (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(v19 + 184),
                    (struct _LARGE_UNICODE_STRING *)v27);
        v13 = TextCopy((__int64)StrName, (char *)v34, 0x100u);
      }
      else
      {
        v34[0] = 0;
      }
      v22 = *(RECT *)((char *)a1 + 92);
      v32 = v22;
      FillRect(DCEx, &v32, *(HBRUSH *)(gpsi + 4816LL));
      v23 = PtiCurrentShared();
      if ( (*(_DWORD *)(*((_QWORD *)v23 + 54) + 760LL) & 0xF) == 0 || (*((_DWORD *)v23 + 124) & 1) != 0 )
      {
        *(_QWORD *)v27 = 20LL;
        *(_QWORD *)&v27[12] = 0LL;
        *(_DWORD *)&v27[8] = 0;
        DrawTextExWorker((Gre::Base *)DCEx, (char *)v34, v13, &v32, 0x8820u, (struct tagDRAWTEXTPARAMS *)v27);
      }
      else
      {
        memset(v27, 0, sizeof(v27));
        v32 = 0LL;
        v33 = 0LL;
        RtlInitLargeUnicodeString((__int64)&v33, (__int64)v34);
        v32 = v22;
        ThreadLock((__int64)v20, (__int64)v27);
        xxxSendTransformableMessageTimeout(
          v20,
          0x8Cu,
          (__int64)DCEx,
          (__int128 *)&v32.left,
          2u,
          0x64u,
          (unsigned __int64 *)&v31,
          1,
          0);
        ThreadUnlock1(v25, v24, v26);
      }
    }
    GreSelectFont((__int64)DCEx, v28);
    GreSetBkColor((__int64)DCEx, v15);
    GreSetTextColor((__int64)DCEx, v14);
  }
  if ( v9 )
  {
    _ReleaseDC((HWND)DCEx, v12);
  }
}
