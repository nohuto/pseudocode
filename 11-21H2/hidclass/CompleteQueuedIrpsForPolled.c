/*
 * XREFs of CompleteQueuedIrpsForPolled @ 0x1C001D3E4
 * Callers:
 *     HidpPolledReadComplete @ 0x1C001D970 (HidpPolledReadComplete.c)
 * Callees:
 *     GetHidclassCollection @ 0x1C000B310 (GetHidclassCollection.c)
 *     memmove @ 0x1C0014FC0 (memmove.c)
 *     DequeuePolledReadIrp @ 0x1C001D638 (DequeuePolledReadIrp.c)
 *     DequeuePolledReadSessionIrp @ 0x1C001D6E4 (DequeuePolledReadSessionIrp.c)
 *     DequeuePolledReadSystemIrp @ 0x1C001D7D8 (DequeuePolledReadSystemIrp.c)
 *     WPP_RECORDER_SF_qqqd @ 0x1C001E158 (WPP_RECORDER_SF_qqqd.c)
 */

char *__fastcall CompleteQueuedIrpsForPolled(_QWORD *a1, __int64 a2, const void *a3, unsigned int a4, int a5)
{
  size_t v5; // r12
  char *result; // rax
  char *v9; // rbx
  __int64 v10; // rax
  char *v11; // rcx
  _QWORD *v12; // rcx
  __int64 ***v13; // rax
  __int64 SystemIrp; // rax
  int v15; // r8d
  int v16; // r9d
  _QWORD *v17; // rcx
  __int64 ***v18; // rax
  __int64 SessionIrp; // rax
  _QWORD *v20; // rcx
  __int64 ***v21; // rax
  __int64 Irp; // rax
  __int64 *v24; // rdi
  __int64 *v25; // rax
  _IRP *v26; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  void *FsContext; // r15
  _MDL *MdlAddress; // rcx
  PVOID MappedSystemVa; // rax
  ULONG BugCheckOnFailure; // [rsp+20h] [rbp-40h]
  __int64 *v32; // [rsp+50h] [rbp-10h] BYREF
  __int64 **v33; // [rsp+58h] [rbp-8h]

  v5 = a4;
  result = GetHidclassCollection((__int64)a1, a2);
  v9 = result;
  if ( !result )
    return result;
  v10 = *(_QWORD *)(a1[36] + 8LL * *((unsigned int *)result + 1));
  v33 = &v32;
  v32 = (__int64 *)&v32;
  if ( *((_DWORD *)v9 + 84) )
  {
    while ( 1 )
    {
      SystemIrp = DequeuePolledReadSystemIrp(v9);
      if ( !SystemIrp )
        goto LABEL_16;
      v12 = v33;
      v13 = (__int64 ***)(SystemIrp + 168);
      if ( *v33 != (__int64 *)&v32 )
        break;
      v13[1] = v33;
      *v13 = &v32;
      *v12 = v13;
      v33 = (__int64 **)v13;
    }
LABEL_32:
    __fastfail(3u);
  }
  v11 = v9;
  if ( !*(_BYTE *)(v10 + 289) )
  {
    while ( 1 )
    {
      Irp = DequeuePolledReadIrp(v11);
      if ( !Irp )
        goto LABEL_16;
      v20 = v33;
      v21 = (__int64 ***)(Irp + 168);
      if ( *v33 != (__int64 *)&v32 )
        goto LABEL_32;
      v21[1] = v33;
      *v21 = &v32;
      *v20 = v21;
      v11 = v9;
      v33 = (__int64 **)v21;
    }
  }
  while ( 1 )
  {
    SessionIrp = DequeuePolledReadSessionIrp(v11);
    if ( !SessionIrp )
      break;
    v17 = v33;
    v18 = (__int64 ***)(SessionIrp + 168);
    if ( *v33 != (__int64 *)&v32 )
      goto LABEL_32;
    v18[1] = v33;
    *v18 = &v32;
    *v17 = v18;
    v11 = v9;
    v33 = (__int64 **)v18;
  }
LABEL_16:
  while ( 1 )
  {
    v24 = v32;
    result = (char *)&v32;
    if ( v32 == (__int64 *)&v32 )
      return result;
    if ( (__int64 **)v32[1] != &v32 )
      goto LABEL_32;
    v25 = (__int64 *)*v32;
    if ( *(__int64 **)(*v32 + 8) != v32 )
      goto LABEL_32;
    v32 = (__int64 *)*v32;
    v25[1] = (__int64)&v32;
    v26 = (_IRP *)(v24 - 21);
    CurrentStackLocation = v26->Tail.Overlay.CurrentStackLocation;
    FsContext = CurrentStackLocation->FileObject->FsContext;
    if ( a5 >= 0 )
    {
      MdlAddress = v26->MdlAddress;
      if ( MdlAddress
        && ((MdlAddress->MdlFlags & 5) == 0
          ? (MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u))
          : (MappedSystemVa = MdlAddress->MappedSystemVa),
            MappedSystemVa && CurrentStackLocation->Parameters.Read.Length >= (unsigned int)v5) )
      {
        memmove(MappedSystemVa, a3, v5);
        v26->IoStatus.Information = v5;
      }
      else
      {
        a5 = -1073741592;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qqqd(
          a1[84],
          0,
          v15,
          v16,
          BugCheckOnFailure,
          *a1,
          (char)v26,
          (char)FsContext,
          v26->IoStatus.Status);
    }
    v26->IoStatus.Status = a5;
    IofCompleteRequest(v26, 6);
  }
}
