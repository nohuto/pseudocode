/*
 * XREFs of ?Load@CDynamicStorage@@UEAAJPEAUIStorage@@@Z @ 0x1804170C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z @ 0x180416C30 (-AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z.c)
 */

__int64 __fastcall CDynamicStorage::Load(CDynamicStorage *this, struct IStorage *a2)
{
  unsigned int i; // edi
  int Instance; // ebx
  int v6; // eax
  IUnknown *punk; // [rsp+40h] [rbp-29h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-21h] BYREF
  __int64 v10; // [rsp+50h] [rbp-19h] BYREF
  __int64 v11; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int16 v12[32]; // [rsp+60h] [rbp-9h] BYREF

  for ( i = 0; ; ++i )
  {
    Instance = StringCchPrintfW(v12, 32LL, L"Item %d", i);
    if ( Instance >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(struct IStorage *, unsigned __int16 *, _QWORD, __int64, _DWORD, __int64 *))a2->lpVtbl->OpenStream)(
             a2,
             v12,
             0LL,
             18LL,
             0,
             &v11);
      Instance = v6;
      if ( v6 >= 0 )
      {
        Instance = CoCreateInstance(
                     &CLSID_ShellLink,
                     0LL,
                     3u,
                     &GUID_000214f9_0000_0000_c000_000000000046,
                     (LPVOID *)&punk);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                       punk,
                       &GUID_00000109_0000_0000_c000_000000000046,
                       &v10);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 40LL))(v10, v11);
            if ( Instance >= 0 )
            {
              Instance = SHGetIDListFromObject(punk, &ppidl);
              if ( Instance >= 0 )
              {
                Instance = CDynamicStorage::AddIDList((__int64)this - 8, 1u, (__int64)&ppidl, 0);
                CoTaskMemFree(ppidl);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        goto LABEL_13;
      }
      if ( v6 == -2147287038 )
        break;
    }
LABEL_13:
    if ( Instance < 0 )
      return (unsigned int)Instance;
  }
  return 0;
}
