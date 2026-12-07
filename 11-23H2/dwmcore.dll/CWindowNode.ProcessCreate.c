/*
 * XREFs of ?ProcessCreate@CWindowNode@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_WINDOWNODE_CREATE@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?GetProcessAttribution@CProcessAttributionManager@@QEAAJK_KPEAPEAVCProcessAttribution@@@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CWindowNode::ProcessCreate(
        CWindowNode *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_WINDOWNODE_CREATE *a3)
{
  struct CProcessAttribution **v3; // rdi
  bool v4; // zf
  signed __int32 ProcessAttribution; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (struct CProcessAttribution **)((char *)this + 720);
  v4 = *((_QWORD *)this + 90) == 0LL;
  *((_QWORD *)this + 88) = *((_QWORD *)a3 + 2);
  *((_QWORD *)this + 89) = *((_QWORD *)a3 + 1);
  if ( !v4 )
  {
    RaiseFailFastException(0LL, 0LL, 0);
  }
  ProcessAttribution = CProcessAttributionManager::GetProcessAttribution(
                         qword_1803E5C98,
                         *((_DWORD *)a3 + 8),
                         *((_QWORD *)a3 + 3),
                         v3);
  if ( ProcessAttribution < 0 )
  {
    ModuleFailFastForHRESULT(ProcessAttribution, retaddr);
  }
  return 0LL;
}
