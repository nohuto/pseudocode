/*
 * XREFs of ??2@YAPEAX_K@Z
 * Callers:
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z
 *     ??_U@YAPEAX_K@Z
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z
 *     ?Append@StringBuffer@@QEAAJPEBG@Z
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z
 *     ?Initialize@CPenSession@@QEAAHXZ
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 * Callees:
 *     _callnewh_0
 *     malloc_0
 */

void *__fastcall operator new(size_t Size)
{
  size_t i; // rdi
  void *v2; // rbx

  for ( i = Size; ; Size = i )
  {
    v2 = malloc_0(Size);
    if ( v2 || !callnewh_0(i) )
    {
      break;
    }
  }
  return v2;
}
