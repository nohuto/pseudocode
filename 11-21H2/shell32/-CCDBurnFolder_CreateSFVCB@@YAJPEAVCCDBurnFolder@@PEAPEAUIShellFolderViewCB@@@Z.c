/*
 * XREFs of ?CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1803CC4F0
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CC570 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??0CCDBurnFolderViewCB@@AEAA@PEAVCCDBurnFolder@@@Z @ 0x1803CBED4 (--0CCDBurnFolderViewCB@@AEAA@PEAVCCDBurnFolder@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurnFolder_CreateSFVCB(struct CCDBurnFolder *a1, struct IShellFolderViewCB **a2)
{
  CCDBurnFolderViewCB *v4; // rax
  struct IShellFolderViewCB *v5; // r8
  __int64 result; // rax

  v4 = (CCDBurnFolderViewCB *)operator new(0x60uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = (struct IShellFolderViewCB *)CCDBurnFolderViewCB::CCDBurnFolderViewCB(v4, a1);
  result = v5 == 0LL ? 0x8007000E : 0;
  *a2 = v5;
  return result;
}
