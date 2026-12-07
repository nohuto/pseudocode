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
  __int64 v3; // rdx
  __int64 v4; // r8
  __int128 v5; // xmm0
  __int64 v6; // xmm1_8
  _OWORD v7[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v7, 0, sizeof(v7));
  if ( RoReferenceEx(
         (volatile signed __int32 *)(*(_QWORD *)Context + 232LL),
         v3,
         *(_QWORD *)(*(_QWORD *)Context + 224LL)) )
  {
    if ( *(_BYTE *)(v4 + 50) )
    {
      v5 = *(_OWORD *)(Context + 24);
      *(_QWORD *)&v7[0] = *(_QWORD *)v4;
      v6 = *((_QWORD *)Context + 5);
      WORD4(v7[0]) = 3;
      HIDWORD(v7[0]) = *((_DWORD *)Context + 4);
      v7[2] = v5;
      *(_QWORD *)&v7[3] = v6;
      DWORD2(v7[3]) = 1;
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v4 + 8) + 8LL))(v7);
    }
    RoDereferenceEx((volatile signed __int32 *)(*(_QWORD *)Context + 232LL));
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 'gnpI');
}
