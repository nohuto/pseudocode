/*
 * XREFs of _lambda_0e153ef6b42f99a28055a976238d06b8_::operator() @ 0x1802C59C4
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::Run @ 0x1802C68D0 (Windows--Internal--COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8___ea_1802C68D0.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x1802C5C80 (--_GCAddToLockScreenOperation@@UEAAPEAXI@Z.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C74D8 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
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
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(v5 + 8), 0LL);
    v8 = -1LL;
    *((_QWORD *)v4 + 2) = *a1;
    do
      ++v8;
    while ( StringRawBuffer[v8] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(
           (__int64)v4 + 24,
           v7,
           StringRawBuffer,
           v8,
           v11,
           (unsigned __int16 **)v4 + 3);
    if ( v9 >= 0 )
    {
      v9 = CAddToLockScreenOperation::SetAsAlarm(
             (CAddToLockScreenOperation *)v4,
             (enum Windows::ApplicationModel::Background::AlarmAccessStatus *)&v12);
      if ( v9 >= 0 )
        *((_DWORD *)a2 + 4) = v12;
    }
    CAddToLockScreenOperation::`scalar deleting destructor'((CAddToLockScreenOperation *)v4, 1u);
  }
  else
  {
    v9 = -2147024882;
  }
  return Windows::Internal::CResultBase::MapErrorIfCanceled(a2, v9);
}
