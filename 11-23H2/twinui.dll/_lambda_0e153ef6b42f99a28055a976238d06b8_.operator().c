/*
 * XREFs of _lambda_0e153ef6b42f99a28055a976238d06b8_::operator()
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::Run
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z
 */

__int64 __fastcall lambda_0e153ef6b42f99a28055a976238d06b8_::operator()(_QWORD *a1, Windows::Internal::CResultBase *a2)
{
  void *v4; // rdi
  __int64 v5; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-18h]
  int v12; // [rsp+50h] [rbp+18h] BYREF

  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = a1[1];
    *(_QWORD *)v4 = &CAddToLockScreenOperation::`vftable';
    *((_DWORD *)v4 + 2) = 0;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v5 + 8), 0LL);
    v8 = -1LL;
    *((_QWORD *)v4 + 2) = *a1;
    do
    {
      ++v8;
    }
    while ( StringRawBuffer[v8] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>((__int64)v4 + 24, v7, StringRawBuffer, v8, v11, (char **)v4 + 3);
    if ( v9 >= 0 )
    {
      v9 = CAddToLockScreenOperation::SetAsAlarm(
             (CAddToLockScreenOperation *)v4,
             (enum Windows::ApplicationModel::Background::AlarmAccessStatus *)&v12);
      if ( v9 >= 0 )
      {
        *((_DWORD *)a2 + 4) = v12;
      }
    }
    CAddToLockScreenOperation::`scalar deleting destructor'((LPVOID *)v4, 1);
  }
  else
  {
    v9 = -2147024882;
  }
  return Windows::Internal::CResultBase::MapErrorIfCanceled(a2, v9);
}
