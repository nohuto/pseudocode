/*
 * XREFs of ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180236848
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180236F30 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z @ 0x18003A7D0 (-_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     Shell_GetCachedImageIndexW @ 0x180090F60 (Shell_GetCachedImageIndexW.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsUserLibraryRoot@CDefView@@AEAAHXZ @ 0x18023F3F0 (-_IsUserLibraryRoot@CDefView@@AEAAHXZ.c)
 *     CreateTryHarderItem @ 0x180596AD4 (CreateTryHarderItem.c)
 *     FolderMustForceFullText @ 0x18059D1E0 (FolderMustForceFullText.c)
 */

__int64 __fastcall CDefView::_AddTryHarderFullText(CDefView *this, struct IObjectCollection *a2, __int64 a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  int CachedImageIndexW; // edi
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv[3]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v16[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR v17[264]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR Buffer[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTraceId_TryHarder_Calculate_Search_File_Contents_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pv);
  v5 = 0;
  if ( !(unsigned int)FolderMustForceFullText(*((_QWORD *)this + 69))
    && !(unsigned int)SHWindowsPolicy(&POLID_NoSearchFullText) )
  {
    if ( (unsigned int)CDefView::_GetProviderAttributes(this, (enum PROVIDER_ATTRIBUTES *)&punk) )
    {
      *((_DWORD *)this + 349) = 0;
      if ( ((unsigned __int8)punk & 1) == 0 && !(unsigned int)CDefView::_IsUserLibraryRoot(this) )
      {
        v5 = CoCreateInstance(
               &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
               0LL,
               1u,
               &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
               &ppv);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, GUID *, IUnknown **))(*(_QWORD *)ppv + 64LL))(
                 ppv,
                 *((_QWORD *)this + 69),
                 2LL,
                 &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                 &punk);
          if ( v5 >= 0 )
          {
            v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64 *, LPVOID *))punk->lpVtbl[1].AddRef)(
                   punk,
                   0LL,
                   &v14,
                   pv);
            if ( v5 >= 0 )
            {
              LoadStringW(g_hinst, 0x5D4Fu, Buffer, 260);
              LoadStringW(g_hinst, 0x5D5Au, v17, 260);
              LoadStringW(g_hinst, 0x5D5Bu, v16, 260);
              CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", -134, 0);
              v5 = SHGetIDListFromObject(punk, &ppidl);
              if ( v5 >= 0 )
              {
                if ( (int)CreateTryHarderItem(
                            10,
                            CachedImageIndexW,
                            (unsigned int)Buffer,
                            (unsigned int)v17,
                            (__int64)v16,
                            (__int64)ppidl) >= 0 )
                {
                  v5 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v11);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
                }
                CoTaskMemFree(ppidl);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              CoTaskMemFree(pv[0]);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &ShellTraceId_TryHarder_Calculate_Search_File_Contents_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pv);
  return (unsigned int)v5;
}
