/*
 * XREFs of FlTeredoPortNotifyChangeAtPassive @ 0x1C01B66C0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     RoDereferenceEx @ 0x1C00963F4 (RoDereferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

void __fastcall FlTeredoPortNotifyChangeAtPassive(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // r8
  __int64 v4; // xmm1_8
  __int128 v5; // xmm0
  _OWORD v6[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v6, 0, sizeof(v6));
  if ( RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)Context + 232LL)) )
  {
    if ( *(_BYTE *)(v3 + 50) )
    {
      v4 = *((_QWORD *)Context + 5);
      v6[1] = 0LL;
      v5 = *(_OWORD *)(Context + 24);
      *(_QWORD *)&v6[0] = *(_QWORD *)v3;
      DWORD2(v6[0]) = 3;
      HIDWORD(v6[0]) = *((_DWORD *)Context + 4);
      v6[2] = v5;
      *(_QWORD *)&v6[3] = v4;
      *((_QWORD *)&v6[3] + 1) = 1LL;
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v3 + 8) + 8LL))(v6);
    }
    RoDereferenceEx((volatile signed __int32 *)(*(_QWORD *)Context + 232LL));
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 0x676E7049u);
}
