/*
 * XREFs of ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 * Callees:
 *     ?TabletHardwareQuery@@YA_NPEAK0@Z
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
    {
      SetEvent(v4);
    }
    else
    {
      ResetEvent(v4);
    }
  }
}
