/*
 * XREFs of ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x18002EB58
 * Callers:
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x18002E9E0 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     SHGetStockIconInfo @ 0x1802B9F30 (SHGetStockIconInfo.c)
 * Callees:
 *     _GetIconOverlayManagerImpl @ 0x1800711B4 (_GetIconOverlayManagerImpl.c)
 *     SHGetImageList @ 0x1800854E0 (SHGetImageList.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGetFileOrIconInfo::Init(void **ppvObj, int a2)
{
  HRESULT v2; // ebx
  __int16 v3; // bp
  void **v4; // r14
  int v6; // edi
  __int64 (__fastcall *v7)(void *, _QWORD, _QWORD); // rsi
  unsigned int SystemMetrics; // ebx
  unsigned int v9; // eax
  int v10; // ecx
  void *v11; // rdi
  void *ppvObja; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  *((_DWORD *)ppvObj + 3) = a2;
  *ppvObj = 0LL;
  v3 = a2;
  v4 = ppvObj;
  if ( (a2 & 0x100) == 0 )
    goto LABEL_2;
  if ( (a2 & 5) == 4 )
  {
    v10 = 0;
    goto LABEL_11;
  }
  if ( (a2 & 5) == 5 )
  {
    v10 = 1;
LABEL_11:
    v2 = SHGetImageList(v10, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, v4);
    goto LABEL_2;
  }
  v2 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObja);
  if ( v2 >= 0 )
  {
    v6 = (v3 & 1) != 0 ? 0x26 : 0;
    v7 = *(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObja + 256LL);
    SystemMetrics = GetSystemMetrics(v6 + 12);
    v9 = GetSystemMetrics(v6 + 11);
    v2 = v7(ppvObja, v9, SystemMetrics);
    if ( v2 >= 0 )
      *v4 = ppvObja;
  }
LABEL_2:
  *((_DWORD *)v4 + 2) = 0;
  if ( v3 < 0 )
  {
    LOBYTE(ppvObj) = 1;
    if ( (int)GetIconOverlayManagerImpl(ppvObj, &ppvObja) >= 0 )
    {
      v11 = ppvObja;
      if ( (*(int (__fastcall **)(void *, _QWORD, __int64, void **, int, int))(*(_QWORD *)ppvObja + 32LL))(
             ppvObja,
             0LL,
             0xFFFFFFFFLL,
             &ppvObja,
             1,
             1) >= 0 )
        *((_DWORD *)v4 + 2) = (_DWORD)ppvObja;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v2;
}
