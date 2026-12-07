/*
 * XREFs of FlTunnelNotifyChangeAtPassive
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 *     RoDereferenceEx
 *     RoReferenceEx
 */

void __fastcall FlTunnelNotifyChangeAtPassive(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int128 v5; // xmm0
  int v6; // eax
  __int64 v7; // xmm1_8
  _OWORD v8[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v8, 0, sizeof(v8));
  if ( RoReferenceEx(
         (volatile signed __int32 *)(*(_QWORD *)Context + 232LL),
         v3,
         *(_QWORD *)(*(_QWORD *)Context + 224LL)) )
  {
    if ( *(_BYTE *)(v4 + 48) )
    {
      v5 = *(_OWORD *)(Context + 24);
      *(_QWORD *)&v8[0] = *(_QWORD *)v4;
      v6 = *((_DWORD *)Context + 4);
      v7 = *((_QWORD *)Context + 5);
      WORD4(v8[0]) = 0;
      HIDWORD(v8[0]) = v6;
      v8[2] = v5;
      *(_QWORD *)&v8[3] = v7;
      DWORD2(v8[3]) = 1;
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v4 + 8) + 8LL))(v8);
    }
    RoDereferenceEx((volatile signed __int32 *)(*(_QWORD *)Context + 232LL));
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 'gnpI');
}
