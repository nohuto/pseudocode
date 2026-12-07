/*
 * XREFs of ?HandleUnblockUEFIFrameBufferRanges@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

void __fastcall HandleUnblockUEFIFrameBufferRanges(PVOID IoObject, struct _LUID *Context, PIO_WORKITEM IoWorkItem)
{
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v6; // rax
  __int64 v7; // rcx
  DXGADAPTER *v8; // rsi
  _QWORD *v9; // rax
  int v10; // ebx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  unsigned __int64 v13; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v14[144]; // [rsp+40h] [rbp-B8h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  v6 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *Context, &v13);
  v8 = v6;
  if ( v6 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v14, v6, 0LL);
    v10 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v14, 0LL);
    DXGADAPTER::ReleaseReference(v8);
    if ( v10 >= 0 )
    {
      if ( !*((_QWORD *)v8 + 366) )
      {
        WdLogSingleEntry5(0LL, 275LL, 7LL, 0LL, 0LL, 0LL);
      }
      (*(void (__fastcall **)(_QWORD, struct _LUID *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 366) + 760LL) + 8LL)
                                                     + 1168LL))(
        *(_QWORD *)(*((_QWORD *)v8 + 366) + 768LL),
        Context + 1);
    }
    else
    {
      v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v11);
      v12[3] = v8;
      v12[4] = Context->HighPart;
      v12[5] = Context->LowPart;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v14);
  }
  else
  {
    v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v7);
    v9[3] = 0LL;
    v9[4] = Context->HighPart;
    v9[5] = Context->LowPart;
  }
  ExFreePoolWithTag(Context, 0);
  if ( IoWorkItem )
  {
    IoFreeWorkItem(IoWorkItem);
  }
}
