/*
 * XREFs of ?AppendFormat@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGZZ
 * Callers:
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z
 * Callees:
 *     ??$AppendFormatWorker@P6AJPEAG_KPEBGPEAD@Z@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJP6AJPEAG_KPEBGPEAD@Z23@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::AppendFormat(
        __int64 a1,
        size_t *a2,
        ...)
{
  int appended; // eax
  unsigned int v3; // ebx
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  appended = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::AppendFormatWorker<long (*)(unsigned short *,unsigned __int64,unsigned short const *,char *)>(
               a1,
               (__int64)a2,
               a2,
               va);
  v3 = appended;
  if ( appended < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(appended);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
