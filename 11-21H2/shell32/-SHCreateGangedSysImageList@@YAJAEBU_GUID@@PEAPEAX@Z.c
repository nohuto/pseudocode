/*
 * XREFs of ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BEB30
 * Callers:
 *     SHDefExtractIconW @ 0x18008F3E0 (SHDefExtractIconW.c)
 * Callees:
 *     ImageList_CoCreateInstance @ 0x1800CE2B0 (ImageList_CoCreateInstance.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateGangedSysImageList(const struct _GUID *a1, const IUnknown *a2)
{
  HRESULT v4; // ebx
  __int64 (__fastcall *v5)(void *, _QWORD, _QWORD, _QWORD, _DWORD, int); // rsi
  unsigned int v6; // edi
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edi
  __int64 v13; // rbx
  void *ppv; // [rsp+40h] [rbp-68h] BYREF
  __int64 v16; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v17[6]; // [rsp+50h] [rbp-58h] BYREF

  a2->lpVtbl = 0LL;
  v4 = ImageList_CoCreateInstance(&CLSID_GangImageList, a2, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
  if ( v4 >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _DWORD, int))(*(_QWORD *)ppv + 328LL);
    v6 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
    v8 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v7) + 52);
    v10 = Global_WindowsStorage_Untyped_rgshil(v9);
    v4 = v5(ppv, *(unsigned int *)(v10 + 48), v8, v6, 0, 32);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
             &v16);
      if ( v4 >= 0 )
      {
        v12 = 0;
        v13 = 0LL;
        do
        {
          ++v12;
          v11 = *(_QWORD *)(v13 * 8 + Global_WindowsStorage_Untyped_rgshil(v11));
          v17[v13++] = v11;
        }
        while ( v12 < 6 );
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v16 + 24LL))(v16, 6LL, v17);
        if ( v4 >= 0 )
          v4 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, const IUnknown *))v16)(v16, a1, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
