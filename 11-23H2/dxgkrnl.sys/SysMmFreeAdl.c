/*
 * XREFs of ?SysMmFreeAdl@@YAXPEAUSYSMM_ADAPTER_OBJECT@@PEAU_DXGK_ADL@@@Z
 * Callers:
 *     ?PinFrameBufferForSave@DXGADAPTER@@QEAAJI_KIPEAPEAU_MDL@@PEAPEAU_DXGK_ADL@@@Z
 *     ?UnpinFrameBufferForSave@DXGADAPTER@@QEAAJI@Z
 *     DxgkFreeAdlCB
 * Callees:
 *     ?SmmFreeLogicalAddress@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@PEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     SmmFreeAdl
 */

void __fastcall SysMmFreeAdl(struct SYSMM_ADAPTER_OBJECT *a1, struct _DXGK_ADL *a2)
{
  void **v3; // rdi
  bool v4; // zf
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 **v7; // rdx

  v3 = (void **)((char *)a2 - 8);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a1 - 4, 0);
  v4 = (*((_DWORD *)a1 + 8))-- == 1;
  if ( v4 && (dword_1C0140CD0 & 0x18) == 0x10 )
  {
    SmmFreeLogicalAddress(
      *(struct SYSMM_LOGICAL_ALLOCATOR **)(*((_QWORD *)a1 + 2) + 368LL),
      *((struct SYSMM_LOGICAL_BLOCK **)a1 + 3));
    *((_QWORD *)a1 + 3) = 0LL;
  }
  if ( (dword_1C0140CD0 & 0x20) != 0 )
  {
    v5 = (__int64 *)*v3;
    v5[2] = 0LL;
    v6 = *v5;
    if ( *v5 )
    {
      if ( *(__int64 **)(v6 + 8) != v5 || (v7 = (__int64 **)v5[1], *v7 != v5) )
      {
        __fastfail(3u);
      }
      *v7 = (__int64 *)v6;
      *(_QWORD *)(v6 + 8) = v7;
    }
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)a1 - 4, 0);
  SmmFreeAdl(v3);
}
