/*
 * XREFs of ?EmitViewData@CHolographicExclusiveViewMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CHolographicExclusiveViewMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     CheckOrAcquireDwmStateLock
 *     GreUnlockDwmState
 *     ReferenceDwmProcess
 */

char __fastcall DirectComposition::CHolographicExclusiveViewMarshaler::EmitViewData(
        DirectComposition::CHolographicExclusiveViewMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // r14
  PVOID v5; // rdi
  int v6; // ebx
  PVOID v7; // rcx
  char *v8; // rdx
  __int64 Tag; // [rsp+20h] [rbp-30h]
  __int64 Taga; // [rsp+20h] [rbp-30h]
  __int64 Tagb; // [rsp+20h] [rbp-30h]
  PVOID *Object; // [rsp+28h] [rbp-28h]
  PVOID *Objecta; // [rsp+28h] [rbp-28h]
  PVOID *Objectb; // [rsp+28h] [rbp-28h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+30h] [rbp-20h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+30h] [rbp-20h]
  POBJECT_HANDLE_INFORMATION HandleInformationb; // [rsp+30h] [rbp-20h]
  __int64 v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+38h] [rbp-18h]
  __int64 v21; // [rsp+38h] [rbp-18h]
  HANDLE Handle; // [rsp+40h] [rbp-10h] BYREF
  void *v23; // [rsp+48h] [rbp-8h] BYREF
  PVOID v24; // [rsp+90h] [rbp+40h] BYREF
  HANDLE v25; // [rsp+A0h] [rbp+50h] BYREF
  HANDLE v26; // [rsp+A8h] [rbp+58h] BYREF

  if ( (*((_DWORD *)this + 4) & 0x80u) == 0 )
  {
    return 1;
  }
  v24 = 0LL;
  Handle = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v4 = CheckOrAcquireDwmStateLock();
  v5 = ReferenceDwmProcess();
  if ( v5 )
  {
    v6 = ObReferenceObjectByHandleWithTag((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x40u, 0LL, 0, 0, &v24, 0LL);
    if ( v6 >= 0 )
    {
      LOBYTE(v19) = 1;
      LODWORD(HandleInformation) = 2;
      LODWORD(Object) = 0;
      LODWORD(Tag) = -1073741824;
      v6 = ObDuplicateObject(
             (__int64)v24,
             -1LL,
             (__int64)v5,
             (__int64)&Handle,
             Tag,
             (__int64)Object,
             (__int64)HandleInformation,
             v19);
      if ( v6 >= 0 )
      {
        LOBYTE(v20) = 1;
        LODWORD(HandleInformationa) = 2;
        LODWORD(Objecta) = 0;
        LODWORD(Taga) = 1048578;
        v6 = ObDuplicateObject(
               (__int64)v24,
               *((_QWORD *)this + 11),
               (__int64)v5,
               (__int64)&v26,
               Taga,
               (__int64)Objecta,
               (__int64)HandleInformationa,
               v20);
        if ( v6 >= 0 )
        {
          LOBYTE(v21) = 1;
          LODWORD(HandleInformationb) = 2;
          LODWORD(Objectb) = 0;
          LODWORD(Tagb) = -1073741824;
          v6 = ObDuplicateObject(
                 (__int64)v24,
                 *((_QWORD *)this + 10),
                 (__int64)v5,
                 (__int64)&v25,
                 Tagb,
                 (__int64)Objectb,
                 (__int64)HandleInformationb,
                 v21);
        }
      }
    }
  }
  else
  {
    v6 = -1073741811;
  }
  v7 = v24;
  if ( v24 )
  {
    ObfDereferenceObjectWithTag(v24, 0);
  }
  if ( v6 < 0 )
  {
    if ( Handle )
    {
      ObCloseHandle(Handle, 1);
      Handle = 0LL;
    }
    if ( v26 )
    {
      ObCloseHandle(v26, 1);
      v26 = 0LL;
    }
    v7 = v25;
    if ( v25 )
    {
      ObCloseHandle(v25, 1);
      v25 = 0LL;
    }
  }
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  if ( v4 )
  {
    GreUnlockDwmState((__int64)v7);
  }
  v23 = 0LL;
  if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x24uLL, &v23) )
  {
    v8 = (char *)v23;
    *(_DWORD *)v23 = 36;
    *(_OWORD *)(v8 + 4) = 0LL;
    *(_OWORD *)(v8 + 20) = 0LL;
    *((_DWORD *)v8 + 1) = 172;
    *((_DWORD *)v8 + 2) = *((_DWORD *)this + 8);
    *(_QWORD *)(v8 + 12) = v25;
    *(_QWORD *)(v8 + 20) = v26;
    *(_QWORD *)(v8 + 28) = Handle;
    *((_DWORD *)this + 4) &= ~0x80u;
    return 1;
  }
  return 0;
}
