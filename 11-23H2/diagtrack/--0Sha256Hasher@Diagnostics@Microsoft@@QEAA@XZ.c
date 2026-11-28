/*
 * XREFs of ??0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x180184974
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180183D54 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B3A14 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E304C (--0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011CA50 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6AXPEAX@ZAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAX@Z @ 0x18013BD80 (--$invoke@P6AXPEAX@ZAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAX@Z.c)
 *     ??$invoke@P6AJPEAX@ZAEAPEAX@wistd@@YAJ$$QEAP6AJPEAX@ZAEAPEAX@Z @ 0x180183688 (--$invoke@P6AJPEAX@ZAEAPEAX@wistd@@YAJ$$QEAP6AJPEAX@ZAEAPEAX@Z.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180187890 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
BCRYPT_ALG_HANDLE *__fastcall Microsoft::Diagnostics::Sha256Hasher::Sha256Hasher(BCRYPT_ALG_HANDLE *phAlgorithm)
{
  BCRYPT_ALG_HANDLE *v2; // rdi
  NTSTATUS v3; // eax
  NTSTATUS Hash; // eax
  int v6; // [rsp+20h] [rbp-20h]
  int v7; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  char v9; // [rsp+68h] [rbp+28h] BYREF
  DWORD LastError; // [rsp+6Ch] [rbp+2Ch]
  BCRYPT_HASH_HANDLE v11; // [rsp+70h] [rbp+30h] BYREF
  NTSTATUS (__stdcall *v12)(BCRYPT_HASH_HANDLE); // [rsp+78h] [rbp+38h] BYREF

  *phAlgorithm = 0LL;
  v2 = phAlgorithm + 1;
  phAlgorithm[1] = 0LL;
  _Mtx_init_in_situ((_Mtx_t)(phAlgorithm + 2), 2);
  if ( *phAlgorithm )
  {
    v11 = *phAlgorithm;
    v9 = 0;
    LastError = GetLastError();
    v12 = (NTSTATUS (__stdcall *)(BCRYPT_HASH_HANDLE))wilp::CloseCryptProvider;
    wistd::invoke<void (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v12, &v11);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v9);
  }
  *phAlgorithm = 0LL;
  v3 = BCryptOpenAlgorithmProvider(phAlgorithm, L"SHA256", 0LL, 0x20u);
  if ( v3 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xD,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Sha256Hasher.h",
      (const char *)(unsigned int)v3,
      v6);
  if ( *v2 )
  {
    v11 = *v2;
    v9 = 0;
    LastError = GetLastError();
    v12 = BCryptDestroyHash;
    wistd::invoke<long (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v12, &v11);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v9);
  }
  *v2 = 0LL;
  Hash = BCryptCreateHash(*phAlgorithm, v2, 0LL, 0, 0LL, 0, 0x20u);
  if ( Hash < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Sha256Hasher.h",
      (const char *)(unsigned int)Hash,
      v7);
  return phAlgorithm;
}
