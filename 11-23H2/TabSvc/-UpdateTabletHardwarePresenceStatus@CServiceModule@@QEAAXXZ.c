/*
 * XREFs of ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001EE08
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800050C0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ?TabletHardwareQuery@@YA_NPEAK0@Z @ 0x18002F698 (-TabletHardwareQuery@@YA_NPEAK0@Z.c)
 */

void __fastcall CServiceModule::UpdateTabletHardwarePresenceStatus(CServiceModule *this)
{
  bool v2; // al
  unsigned int v3; // edx
  void *v4; // rcx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v2 = TabletHardwareQuery(&v5, &v6);
  v3 = v5 | *((_DWORD *)this + 19) & 0xFFFFFFF0;
  *((_DWORD *)this + 20) = v6;
  v4 = (void *)*((_QWORD *)this + 20);
  *((_BYTE *)this + 64) = v2;
  *((_DWORD *)this + 19) = v3;
  if ( v4 )
  {
    if ( v2 )
      SetEvent(v4);
    else
      ResetEvent(v4);
  }
}
