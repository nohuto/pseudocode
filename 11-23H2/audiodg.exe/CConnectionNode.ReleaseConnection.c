/*
 * XREFs of ?ReleaseConnection@CConnectionNode@@QEAAXPEAUIDeviceGraphObjectCache@@@Z
 * Callers:
 *     ?ReleaseConnection@CDeviceGraphObjectCache@@UEAAJ_K@Z
 * Callees:
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CConnectionNode::ReleaseConnection(CConnectionNode *this, struct IDeviceGraphObjectCache *a2)
{
  __int64 v3; // rcx
  void *v4; // rax
  __int64 v5; // r8

  if ( *((_QWORD *)this + 18) )
  {
    *((_QWORD *)this + 9) = 0LL;
  }
  (*(void (__fastcall **)(struct IDeviceGraphObjectCache *))(*(_QWORD *)a2 + 48LL))(a2);
  v3 = *((_QWORD *)this + 11);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    *((_QWORD *)this + 11) = 0LL;
  }
  v4 = (void *)AERTGetDLLRTHeap();
  AERTFree(*((PVOID *)this + 13), v4, v5);
  *((_QWORD *)this + 13) = 0LL;
}
