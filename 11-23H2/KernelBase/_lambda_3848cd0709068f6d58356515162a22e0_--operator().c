/*
 * XREFs of _lambda_3848cd0709068f6d58356515162a22e0_::operator() @ 0x1800A8FD0
 * Callers:
 *     RegisterStateLock @ 0x1800A8F90 (RegisterStateLock.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180013F34 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x1800868A8 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x1800A9294 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18014A3A8 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall lambda_3848cd0709068f6d58356515162a22e0_::operator()(void ***a1)
{
  void *v1; // rcx
  int LastErrorMsg; // edi
  HANDLE FileW; // rax
  const char *dwCreationDisposition; // [rsp+20h] [rbp-28h]
  const char *v6; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPCWSTR lpFileName; // [rsp+50h] [rbp+8h] BYREF
  void *v9; // [rsp+58h] [rbp+10h] BYREF

  v1 = **a1;
  if ( v1 )
  {
    lpFileName = 0LL;
    LastErrorMsg = StateLock::BuildFilename(v1, (unsigned __int16 **)&lpFileName);
    if ( LastErrorMsg < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x40,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        (const char *)(unsigned int)LastErrorMsg,
        (unsigned __int64)"BuildFilename",
        v6);
      AutoPtrRtlHeapDeallocate<unsigned short>((void *)lpFileName);
    }
    else
    {
      FileW = CreateFileW(lpFileName, 0x40000000u, 0, 0LL, 2u, 0, 0LL);
      v9 = FileW;
      if ( FileW != (HANDLE)-1LL )
      {
        if ( FileW )
          CloseHandle(FileW);
        AutoPtrRtlHeapDeallocate<unsigned short>((void *)lpFileName);
        return 0LL;
      }
      LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                       retaddr,
                       (void *)0x43,
                       (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
                       "get",
                       dwCreationDisposition);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v9);
      AutoPtrRtlHeapDeallocate<unsigned short>((void *)lpFileName);
      if ( LastErrorMsg >= 0 )
        return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x319,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)LastErrorMsg);
    return (unsigned int)LastErrorMsg;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x317,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
}
