/*
 * XREFs of RaidCaptureLiveDump
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzssszqqd_EtwWriteTransfer
 *     RaCaptureLiveDumpAllowed
 *     RaidDriverGetName
 */

__int64 __fastcall RaidCaptureLiveDump(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // r14
  bool v5; // zf
  __int64 v8; // rsi
  __int64 v9; // r8
  int v10; // r10d
  __int64 v11; // r11
  unsigned int v12; // esi
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  const wchar_t *v16; // r11
  __int64 v17; // rcx
  const wchar_t *v18; // rax
  const char *v19; // r8
  const char *v20; // rdx
  const char *v21; // rdi
  __int64 v23; // [rsp+40h] [rbp-B8h]
  int v24; // [rsp+90h] [rbp-68h]
  __int128 v25; // [rsp+98h] [rbp-60h] BYREF
  __int128 v26; // [rsp+A8h] [rbp-50h] BYREF
  __int128 v27; // [rsp+B8h] [rbp-40h] BYREF

  LOBYTE(v3) = RaidNullAddress;
  LOBYTE(v4) = 0;
  v24 = RaidNullAddress;
  v5 = *(_DWORD *)a3 == 40;
  v27 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  if ( v5
    && *(_DWORD *)(a3 + 4) == 40
    && *(_QWORD *)(a3 + 32)
    && (v8 = *(_QWORD *)(a3 + 16)) != 0
    && *(_DWORD *)(a3 + 24) == 1
    && (unsigned int)(*(_DWORD *)(a3 + 8) - 1) <= 1 )
  {
    if ( RaCaptureLiveDumpAllowed(a1, a2, a3) )
    {
      v4 = *(int *)(v9 + 12);
      v13 = 0;
      if ( v10 == 1 )
      {
        v13 = 2;
      }
      if ( a2 )
      {
        v14 = 0LL;
      }
      else
      {
        v14 = *(unsigned __int16 *)(a1 + 4672);
      }
      LODWORD(v23) = v13;
      v12 = DbgkWerCaptureLiveKernelDump(v8, 481LL, 1LL, v4, v14, v11, v9, (__int64)RaidCaptureLiveDumpCallBack, v23);
    }
    else
    {
      v12 = -1073741823;
    }
  }
  else
  {
    v12 = -1073741811;
  }
  if ( StorEtwLoggingEnabled )
  {
    if ( a2 )
    {
      v3 = *(_DWORD *)(a2 + 96);
      v24 = v3;
      v27 = *(_OWORD *)(a2 + 2024);
    }
    v15 = *(_QWORD *)(a1 + 16);
    v26 = *(_OWORD *)(a1 + 5000);
    RaidDriverGetName(v15, (__int64)&v25);
    if ( (byte_1C0093A06 & 0x10) != 0 )
    {
      if ( a2 )
      {
        v17 = 0LL;
      }
      else
      {
        v17 = *(unsigned __int16 *)(a1 + 4672);
      }
      v18 = (const wchar_t *)&unk_1C0082788;
      if ( v16 )
      {
        v18 = v16;
      }
      if ( a2 )
      {
        v19 = (const char *)(a2 + 186);
        v20 = (const char *)(a2 + 169);
        v21 = (const char *)(a2 + 160);
      }
      else
      {
        v21 = (const char *)&dword_1C0082784;
        v19 = (const char *)&dword_1C0082784;
        v20 = (const char *)&dword_1C0082784;
      }
      McTemplateK0quuujjzssszqqd_EtwWriteTransfer(
        v17,
        (__int64)v20,
        (__int64)v19,
        *(_DWORD *)(a1 + 56),
        v3,
        SBYTE1(v24),
        SBYTE2(v24),
        (__int64)&v27,
        (__int64)&v26,
        *((const wchar_t **)&v25 + 1),
        v21,
        v20,
        v19,
        v18,
        v17,
        v4,
        v12);
    }
  }
  return v12;
}
