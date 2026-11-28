/*
 * XREFs of ?CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x18044C940
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18044C9C0 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??0CCDBurnFolderViewCB@@AEAA@PEAVCCDBurnFolder@@@Z @ 0x18044C454 (--0CCDBurnFolderViewCB@@AEAA@PEAVCCDBurnFolder@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurnFolder_CreateSFVCB(struct CCDBurnFolder *a1, struct IShellFolderViewCB **a2)
{
  CCDBurnFolderViewCB *v4; // rax
  struct IShellFolderViewCB *v5; // r8
  __int64 result; // rax

  v4 = (CCDBurnFolderViewCB *)operator new(0x68uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = (struct IShellFolderViewCB *)CCDBurnFolderViewCB::CCDBurnFolderViewCB(v4, a1);
  result = v5 == 0LL ? 0x8007000E : 0;
  *a2 = v5;
  return result;
}
