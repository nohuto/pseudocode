/*
 * XREFs of ?SetProcessingModeParameters@CBaseStreamGroupProxy@@UEAAJPEAVCProcessingModeParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4CProcessingModeParameters@@QEAAAEAV0@AEBV0@@Z
 *     ?Reset@CProcessingModeParameters@@QEAAXXZ
 */

__int64 __fastcall CBaseStreamGroupProxy::SetProcessingModeParameters(
        CBaseStreamGroupProxy *this,
        struct CProcessingModeParameters *a2,
        __int64 a3,
        const char *a4)
{
  void **v4; // rcx
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (void **)((char *)this + 264);
  if ( a2 )
  {
    try
    {
      CProcessingModeParameters::operator=(v4, (__int64)a2, a3, a4);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x371,
                             (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
                             v5);
    }
  }
  else
  {
    CProcessingModeParameters::Reset(v4);
  }
  return 0LL;
}
