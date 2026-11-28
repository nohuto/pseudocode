/*
 * XREFs of ?CloseApps@CAppCrusher@@UEAAJPEAUIObjectArray@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180173970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::CloseApps(__int64 a1, __int64 *a2, unsigned int a3, unsigned int a4, int a5)
{
  int v9; // ebx
  unsigned int v10; // edi
  int v11; // esi
  __int64 v12; // rax
  __int64 (__fastcall *v13)(__int64 *, _QWORD, GUID *, __int64 *); // rbx
  __int64 v15[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+10h] BYREF

  v16 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a2 + 24))(a2, &v16);
  if ( v9 >= 0 )
  {
    v10 = 0;
    if ( v16 )
    {
      v11 = a5;
      do
      {
        if ( v9 < 0 )
          break;
        v12 = *a2;
        v15[0] = 0LL;
        v13 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v12 + 32);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v15);
        v9 = v13(a2, v10, &GUID_8b14e88b_5663_4caf_b196_c31479262831, v15);
        if ( v9 >= 0 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)a1 + 32LL))(
            a1,
            v15[0],
            a3,
            a4,
            v11);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v15);
        ++v10;
      }
      while ( v10 < v16 );
    }
  }
  return (unsigned int)v9;
}
