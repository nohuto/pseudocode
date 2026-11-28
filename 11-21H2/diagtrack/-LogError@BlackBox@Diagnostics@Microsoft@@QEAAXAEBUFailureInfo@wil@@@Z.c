/*
 * XREFs of ?LogError@BlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x1801212DC
 * Callers:
 *     ?ResultLoggingCallbackUtc@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x1801212B0 (-ResultLoggingCallbackUtc@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::LogError(
        Microsoft::Diagnostics::BlackBox *this,
        const struct wil::FailureInfo *a2)
{
  int v3; // eax
  __int64 v4; // rdx
  unsigned __int64 v5; // r8
  __int64 *v6; // rax
  __int64 v7; // r9
  _BYTE *v8; // rcx
  unsigned __int64 v9; // r10
  char v10; // al
  _BYTE *v11; // rax
  unsigned __int32 v12; // edi
  unsigned __int64 v13; // rbx
  __int16 CurrentThreadId; // r14
  __int64 v15; // xmm1_8
  __int16 v16; // si
  __int64 v17; // rdx
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rdi
  unsigned __int64 v21; // [rsp+20h] [rbp-40h] BYREF
  __int64 v22; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v23[28]; // [rsp+30h] [rbp-30h] BYREF

  if ( *((_QWORD *)this + 9) != *((_QWORD *)this + 8) )
  {
    *(_DWORD *)v23 = *((_DWORD *)a2 + 2);
    *(_DWORD *)&v23[4] = *(_DWORD *)a2;
    v3 = *((_DWORD *)a2 + 16);
    v4 = *((_QWORD *)a2 + 7);
    *(_DWORD *)&v23[8] = v3;
    *(_OWORD *)&v23[12] = 0LL;
    if ( v4 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( *(_BYTE *)(v4 + v5) );
      v21 = v5;
      v22 = 15LL;
      v6 = (__int64 *)&v21;
      v7 = 16LL;
      if ( v5 > 0xF )
        v6 = &v22;
      v8 = &v23[12];
      v9 = v4 - *v6 - (_QWORD)&v23[12] + v5;
      do
      {
        if ( v7 == -2147483630 )
          break;
        v10 = v8[v9];
        if ( !v10 )
          break;
        *v8++ = v10;
        --v7;
      }
      while ( v7 );
      v11 = v8 - 1;
      if ( v7 )
        v11 = v8;
      *v11 = 0;
    }
    v12 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 22, 1u);
    v13 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 3);
    CurrentThreadId = GetCurrentThreadId();
    v15 = *(_QWORD *)&v23[16];
    v16 = _InterlockedIncrement((volatile signed __int32 *)&Microsoft::Diagnostics::g_CircularLogNextSequence);
    v17 = v12 % (unsigned int)v13;
    v18 = *((_QWORD *)this + 8);
    v19 = *(_DWORD *)&v23[24];
    v20 = 5 * v17;
    *(_OWORD *)(v18 + 8 * v20 + 12) = *(_OWORD *)v23;
    *(_QWORD *)(v18 + 8 * v20 + 28) = v15;
    *(_DWORD *)(v18 + 8 * v20 + 36) = v19;
    *(_QWORD *)(v18 + 8 * v20) = GetTickCount64();
    *(_WORD *)(v18 + 8 * v20 + 8) = v16;
    *(_WORD *)(v18 + 8 * v20 + 10) = CurrentThreadId;
  }
}
