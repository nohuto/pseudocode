/*
 * XREFs of _lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator() @ 0x1802C8280
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run @ 0x1802C90C0 (Windows--Internal--COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d___ea_1802C90C0.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F660 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x1802C5710 (--_GCAddToLockScreenOperation@@UEAAPEAXI@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802C5E74 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C6A10 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 */

__int64 __fastcall lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator()(
        _QWORD *a1,
        Windows::Internal::CResultBase *a2,
        __int64 a3)
{
  void *v5; // rdi
  __int64 v6; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // r9
  int v10; // ebx
  unsigned int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-48h]
  int v15; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v16[16]; // [rsp+38h] [rbp-30h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &LockScreen_AddOperation_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = a1[1];
    *(_QWORD *)v5 = &CAddToLockScreenOperation::`vftable';
    *((_DWORD *)v5 + 2) = 0;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(v6 + 8), 0LL);
    v9 = -1LL;
    *((_QWORD *)v5 + 2) = *a1;
    do
      ++v9;
    while ( StringRawBuffer[v9] );
    v10 = _AllocStringWorker<CTCoAllocPolicy>(
            (__int64)v5 + 24,
            v8,
            StringRawBuffer,
            v9,
            v14,
            (unsigned __int16 **)v5 + 3);
    if ( v10 >= 0 )
    {
      v10 = CAddToLockScreenOperation::AddToLockScreen(
              (CAddToLockScreenOperation *)v5,
              (enum Windows::ApplicationModel::Background::BackgroundAccessStatus *)&v15);
      if ( v10 >= 0 )
        *((_DWORD *)a2 + 4) = v15;
    }
    CAddToLockScreenOperation::`scalar deleting destructor'((LPVOID *)v5, 1);
  }
  else
  {
    v10 = -2147024882;
  }
  v11 = Windows::Internal::CResultBase::MapErrorIfCanceled(a2, v10);
  v12 = v11;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&LockScreen_AddOperation_Stop,
      v11);
  return v12;
}
