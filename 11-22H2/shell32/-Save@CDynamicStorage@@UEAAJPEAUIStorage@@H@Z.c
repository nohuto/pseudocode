/*
 * XREFs of ?Save@CDynamicStorage@@UEAAJPEAUIStorage@@H@Z @ 0x18049D8E0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDynamicStorage::Save(CDynamicStorage *this, struct IStorage *a2)
{
  int v2; // ebx
  unsigned int v4; // edi
  int *v6; // rax
  int v7; // ecx
  IUnknown **Ptr; // rax
  LPVOID ppv; // [rsp+40h] [rbp-29h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-21h] BYREF
  __int64 v12; // [rsp+50h] [rbp-19h] BYREF
  __int64 v13; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int16 v14[32]; // [rsp+60h] [rbp-9h] BYREF

  v2 = 0;
  v4 = 0;
  do
  {
    v6 = (int *)*((_QWORD *)this + 2);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    if ( (int)v4 >= v7 )
      break;
    v2 = StringCchPrintfW(v14, 32LL, L"Item %d", v4);
    if ( v2 >= 0 )
    {
      v2 = ((__int64 (__fastcall *)(struct IStorage *, unsigned __int16 *, __int64, _QWORD, _DWORD, __int64 *))a2->lpVtbl->CreateStream)(
             a2,
             v14,
             4114LL,
             0LL,
             0,
             &v13);
      if ( v2 >= 0 )
      {
        v2 = CoCreateInstance(&CLSID_ShellLink, 0LL, 3u, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
        if ( v2 >= 0 )
        {
          v2 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                 ppv,
                 &GUID_00000109_0000_0000_c000_000000000046,
                 &v12);
          if ( v2 >= 0 )
          {
            Ptr = (IUnknown **)DPA_GetPtr(*((HDPA *)this + 2), (int)v4);
            v2 = SHGetIDListFromObject(Ptr[1], &ppidl);
            if ( v2 >= 0 )
            {
              v2 = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST))(*(_QWORD *)ppv + 40LL))(ppv, ppidl);
              if ( v2 >= 0 )
                (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 48LL))(v12, v13, 1LL);
              CoTaskMemFree(ppidl);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    ++v4;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
