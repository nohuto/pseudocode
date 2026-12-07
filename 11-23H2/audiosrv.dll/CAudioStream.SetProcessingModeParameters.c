/*
 * XREFs of ?SetProcessingModeParameters@CAudioStream@@QEAAJPEAVCProcessingModeParameters@@@Z
 * Callers:
 *     ?SaveStreamGroupCreationParameters@CAudioStream@@UEAAJPEAUStreamGroupParams@@PEAUMODE_PARAMS@@@Z
 * Callees:
 *     ??4CProcessingModeParameters@@QEAAAEAV0@AEBV0@@Z
 *     ?Reset@CProcessingModeParameters@@QEAAXXZ
 */

__int64 __fastcall CAudioStream::SetProcessingModeParameters(
        CAudioStream *this,
        struct CProcessingModeParameters *a2,
        __int64 a3,
        const char *a4)
{
  void **v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v4 = (void **)((char *)this + 592);
    if ( a2 )
    {
      CProcessingModeParameters::operator=(v4, (__int64)a2, a3, a4);
    }
    else
    {
      CProcessingModeParameters::Reset(v4);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x829,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
                           v5);
  }
  return result;
}
