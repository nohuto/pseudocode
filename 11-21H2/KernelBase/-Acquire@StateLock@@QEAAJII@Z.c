/*
 * XREFs of ?Acquire@StateLock@@QEAAJII@Z @ 0x1801180C8
 * Callers:
 *     _lambda_9125fd98a9c21b66cbe47ca227d157f1_::operator() @ 0x180117D14 (_lambda_9125fd98a9c21b66cbe47ca227d157f1_--operator().c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x1801186C0 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     SleepEx @ 0x18002CFC0 (SleepEx.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     CreateFileW @ 0x180041D60 (CreateFileW.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 */

__int64 __fastcall StateLock::Acquire(StateLock *this, int a2, unsigned int a3)
{
  unsigned __int64 v4; // rbp
  DWORD v7; // r14d
  __int64 v8; // r12
  char *FileW; // rax
  char *v10; // rdi
  DWORD LastError; // eax
  char *v12; // rcx
  const char *dwFlagsAndAttributes; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = a3;
  if ( (unsigned __int64)(*((_QWORD *)this + 1) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      (const char *)0x800700D4LL);
    return 2147942612LL;
  }
  v7 = 0;
  v8 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
  while ( 1 )
  {
    if ( v7 )
      SleepEx(v7, 0);
    else
      v7 = 500;
    FileW = (char *)CreateFileW(*(LPCWSTR *)this, 0x40000000u, 0, 0LL, 3u, (unsigned __int8)(a2 & 1) << 26, 0LL);
    v10 = FileW;
    if ( FileW != (char *)-1LL )
    {
      v12 = (char *)*((_QWORD *)this + 1);
      if ( v12 != FileW )
      {
        if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v12);
        *((_QWORD *)this + 1) = v10;
      }
      return 0LL;
    }
    LastError = GetLastError();
    if ( LastError - 2 > 1 )
      break;
    if ( (a2 & 2) != 0 )
      return 2147942402LL;
LABEL_14:
    if ( (unsigned __int64)(((((unsigned __int64)MEMORY[0x7FFE0004] << 32)
                            * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64)
                          - v8) >= v4 )
    {
      LODWORD(v14) = v4;
      LODWORD(dwFlagsAndAttributes) = a2;
      return wil::details::in1diag3::Return_Win32Msg(
               retaddr,
               (void *)0xAE,
               (__int64)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
               (const char *)0x5B4,
               (unsigned __int64)"Flags %u timeout %u",
               dwFlagsAndAttributes,
               v14);
    }
  }
  if ( LastError == 32 )
    goto LABEL_14;
  if ( LastError )
  {
    LODWORD(v14) = v4;
    LODWORD(dwFlagsAndAttributes) = a2;
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0xA7,
             (__int64)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
             (const char *)LastError,
             (unsigned __int64)"CreateFileW %u timeout %u",
             dwFlagsAndAttributes,
             v14);
  }
  return 0LL;
}
