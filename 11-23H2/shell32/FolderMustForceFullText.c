/*
 * XREFs of FolderMustForceFullText @ 0x1801DD3DE
 * Callers:
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x1803787B4 (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180378AD4 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     CreateSearchOnAnyFolder @ 0x18064F3A4 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18009A4F0 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall FolderMustForceFullText(struct IUnknown *a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF
  void *v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  if ( (int)IUnknown_QueryObject(
              a1,
              &GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
              &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
              &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v4 + 120LL))(v4, &v3) >= 0 )
      v1 = (v3 >> 1) & 1;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
