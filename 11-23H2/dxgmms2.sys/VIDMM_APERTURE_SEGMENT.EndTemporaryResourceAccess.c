/*
 * XREFs of ?EndTemporaryResourceAccess@VIDMM_APERTURE_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@_K1PEAU_MDL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?UnmapTemporaryResource@VIDMM_APERTURE_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@_K1PEAU_MDL@@@Z
 */

void __fastcall VIDMM_APERTURE_SEGMENT::EndTemporaryResourceAccess(
        VIDMM_GLOBAL **this,
        void **a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        struct _MDL *a5)
{
  __int64 LogicalAddress; // rax

  VIDMM_APERTURE_SEGMENT::UnmapTemporaryResource(this, (struct _VIDMM_GLOBAL_ALLOC *)a2, a3, a4, a5);
  if ( *((_BYTE *)this[1] + 40179) && a5 != *((struct _MDL **)this[33] + 1) )
  {
    LogicalAddress = SysMmGetLogicalAddress(a2[68]);
    if ( LogicalAddress )
    {
      LogicalAddress += a3;
    }
    SysMmUnmapIommuRange(*(_QWORD *)(*((_QWORD *)this[1] + 3) + 224LL), LogicalAddress, (__int64)a5, 0LL);
  }
}
