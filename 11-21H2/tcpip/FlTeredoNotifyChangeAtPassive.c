/*
 * XREFs of FlTeredoNotifyChangeAtPassive @ 0x1C01B6530
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     RoDereferenceEx @ 0x1C00963F4 (RoDereferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

void __fastcall FlTeredoNotifyChangeAtPassive(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // r8
  __int64 v4; // xmm1_8
  __int128 v5; // xmm0
  int v6; // eax
  _OWORD v7[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v7, 0, sizeof(v7));
  if ( RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)Context + 232LL)) )
  {
    if ( *(_BYTE *)(v3 + 49) )
    {
      v4 = *((_QWORD *)Context + 5);
      v7[1] = 0LL;
      v5 = *(_OWORD *)(Context + 24);
      *(_QWORD *)&v7[0] = *(_QWORD *)v3;
      v6 = *((_DWORD *)Context + 4);
      DWORD2(v7[0]) = 1;
      *((_QWORD *)&v7[3] + 1) = 1LL;
      HIDWORD(v7[0]) = v6;
      v7[2] = v5;
      *(_QWORD *)&v7[3] = v4;
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v3 + 8) + 8LL))(v7);
    }
    RoDereferenceEx((volatile signed __int32 *)(*(_QWORD *)Context + 232LL));
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 0x676E6C46u);
}
