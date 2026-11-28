/*
 * XREFs of ?Register@StateLock@@SAJPEAX@Z @ 0x1801185D0
 * Callers:
 *     RegisterStateLock @ 0x180119440 (RegisterStateLock.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18000B1F8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     CreateFileW @ 0x180041D60 (CreateFileW.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18008515C (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x180118274 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18011868C (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall StateLock::Register(StateSpace *a1)
{
  int LastErrorMsg; // ebx
  const char *dwCreationDisposition; // [rsp+20h] [rbp-28h]
  const char *v4; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPCWSTR lpFileName; // [rsp+50h] [rbp+8h] BYREF
  HANDLE FileW; // [rsp+58h] [rbp+10h] BYREF

  lpFileName = 0LL;
  LastErrorMsg = StateLock::BuildFilename(a1, (unsigned __int16 **)&lpFileName);
  if ( LastErrorMsg >= 0 )
  {
    FileW = CreateFileW(lpFileName, 0x40000000u, 0, 0LL, 2u, 0, 0LL);
    if ( FileW == (HANDLE)-1LL )
      LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                       retaddr,
                       (void *)0x43,
                       (unsigned int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
                       "get",
                       dwCreationDisposition);
    else
      LastErrorMsg = 0;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&FileW);
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x40,
      (int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      (const char *)(unsigned int)LastErrorMsg,
      (unsigned __int64)"BuildFilename",
      v4);
  }
  AutoPtrRtlHeapDeallocate<unsigned short>((PVOID)lpFileName);
  return (unsigned int)LastErrorMsg;
}
