/*
 * XREFs of ?_EnsureMachineName@CPublishBase@@IEAAJXZ @ 0x1805ADF1C
 * Callers:
 *     ?GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z @ 0x1805AA65C (-GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805ADD0C (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180271008 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

signed int __fastcall CPublishBase::_EnsureMachineName(CPublishBase *this)
{
  STRSAFE_LPWSTR *v1; // rbx
  signed int result; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  DWORD nSize; // [rsp+30h] [rbp-38h] BYREF
  WCHAR Buffer[16]; // [rsp+38h] [rbp-30h] BYREF

  v1 = (STRSAFE_LPWSTR *)((char *)this + 32);
  result = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    nSize = 16;
    if ( GetComputerNameW(Buffer, &nSize) || (result = ResultFromKnownLastError(), result >= 0) )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( Buffer[v5] );
      return _AllocStringWorker<CTLocalAllocPolicy>(v4, v3, (char *)Buffer, v5, 1LL, v1);
    }
  }
  return result;
}
