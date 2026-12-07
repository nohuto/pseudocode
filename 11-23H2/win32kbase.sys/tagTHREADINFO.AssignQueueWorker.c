/*
 * XREFs of ?AssignQueueWorker@tagTHREADINFO@@AEAAPEAUtagQ@@PEAU2@PEQ2@PEAU1@PEQ1@PEAU1@PEQ1@PEAU2@@Z
 * Callers:
 *     ?AssignAttachQueue@tagTHREADINFO@@QEAAPEAUtagQ@@PEAU2@@Z
 *     ?AssignQueue@tagTHREADINFO@@QEAAPEAUtagQ@@PEAU2@@Z
 * Callees:
 *     ?AssignAttachQueue@tagTHREADINFO@@QEAAPEAUtagQ@@PEAU2@@Z
 *     ?RemoveThreadFromListWorker@tagTHREADINFO@@AEAA_NPEAUtagQ@@PEQ2@PEAU1@PEQ1@PEAU1@@Z
 *     Feature_BackportGetActiveWindowInUserMode__private_IsEnabledDeviceUsage
 */

ULONG_PTR __fastcall tagTHREADINFO::AssignQueueWorker(
        tagTHREADINFO *this,
        ULONG_PTR BugCheckParameter2,
        int a3,
        int a4,
        int a5)
{
  ULONG_PTR BugCheckParameter4; // rbp
  __int64 v9; // rdi
  __int64 v10; // rdx
  tagTHREADINFO *v11; // r8
  tagTHREADINFO *v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rcx

  BugCheckParameter4 = *(_QWORD *)((char *)this + a5);
  if ( BugCheckParameter4 == BugCheckParameter2 )
  {
    return 0LL;
  }
  v9 = 0LL;
  if ( BugCheckParameter4
    && !tagTHREADINFO::RemoveThreadFromListWorker((__int64)this, *(_QWORD *)((char *)this + a5), a3, a4) )
  {
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)this, BugCheckParameter2, BugCheckParameter4);
  }
  *(_QWORD *)((char *)this + a5) = BugCheckParameter2;
  if ( !BugCheckParameter2 )
  {
    goto LABEL_19;
  }
  v10 = a3;
  v11 = *(tagTHREADINFO **)(a3 + BugCheckParameter2);
  v12 = v11;
  if ( v11 )
  {
    while ( v12 != this )
    {
      v13 = a4;
      v12 = *(tagTHREADINFO **)((char *)v12 + a4);
      if ( !v12 )
      {
        goto LABEL_12;
      }
    }
    goto LABEL_18;
  }
  v13 = a4;
LABEL_12:
  if ( *(_QWORD *)((char *)this + v13) )
  {
LABEL_18:
    KeBugCheckEx(0x164u, 0x12uLL, BugCheckParameter2, (ULONG_PTR)this, 0LL);
  }
  *(_QWORD *)((char *)this + v13) = v11;
  *(_QWORD *)(v10 + BugCheckParameter2) = this;
  if ( (unsigned int)Feature_BackportGetActiveWindowInUserMode__private_IsEnabledDeviceUsage() )
  {
LABEL_19:
    if ( a5 == 440 )
    {
LABEL_20:
      if ( BugCheckParameter2 == *((_QWORD *)this + 83) )
      {
        tagTHREADINFO::AssignAttachQueue(this, 0LL);
      }
    }
  }
  else if ( a5 == 440 )
  {
    v14 = *(__int64 **)(*((_QWORD *)this + 55) + 120LL);
    if ( v14 )
    {
      v9 = *v14;
    }
    *(_QWORD *)(*((_QWORD *)this + 57) + 32LL) = v9;
    goto LABEL_20;
  }
  return BugCheckParameter4;
}
