/*
 * XREFs of FlTeredoPortNotifyChangeAtPassive
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 *     RoDereferenceEx
 *     RoReferenceEx
 */

void __fastcall FlTeredoPortNotifyChangeAtPassive(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // r8
  __int128 v4; // xmm0
  __int64 v5; // xmm1_8
  _OWORD v6[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v6, 0, sizeof(v6));
  if ( RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)Context + 232LL)) )
  {
    if ( *(_BYTE *)(v3 + 50) )
    {
      v4 = *(_OWORD *)(Context + 24);
      *(_QWORD *)&v6[0] = *(_QWORD *)v3;
      v5 = *((_QWORD *)Context + 5);
      WORD4(v6[0]) = 3;
      HIDWORD(v6[0]) = *((_DWORD *)Context + 4);
      v6[2] = v4;
      *(_QWORD *)&v6[3] = v5;
      DWORD2(v6[3]) = 1;
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v3 + 8) + 8LL))(v6);
    }
    RoDereferenceEx((volatile signed __int32 *)(*(_QWORD *)Context + 232LL));
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 'gnpI');
}
