/*
 * XREFs of StorEtwMiniportLogError
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzssstqbr11qz_EtwWriteTransfer
 *     RaidAdapterFindUnit
 *     RaidAdapterGetFirstUnit
 *     RaidDriverGetName
 *     RaidpPortGetAdapter
 *     StorpTelemetryMiniportLogError
 */

__int64 __fastcall StorEtwMiniportLogError(__int64 a1, __int64 a2, int a3, wchar_t *a4, unsigned int a5, __int64 a6)
{
  char v6; // r12
  unsigned int v7; // ebx
  char v8; // r13
  char v9; // r14
  _DWORD *Adapter; // rax
  __int64 v11; // rsi
  __int64 v12; // r11
  _QWORD *Unit; // rax
  __int64 v14; // r9
  __int64 FirstUnit; // rdi
  char *v16; // r15
  const char *v17; // r9
  int v18; // eax
  const char *v19; // r8
  const char *v20; // rdx
  NTSTATUS v21; // r14d
  unsigned int v22; // r14d
  char *v23; // rcx
  char *v24; // rax
  char v26; // [rsp+90h] [rbp-49h]
  int v27; // [rsp+94h] [rbp-45h]
  __int128 v30; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v31; // [rsp+C0h] [rbp-19h] BYREF
  __int128 v32; // [rsp+D0h] [rbp-9h] BYREF

  v6 = -1;
  v7 = 0;
  v8 = -1;
  v26 = -1;
  v9 = -1;
  HIBYTE(v27) = -1;
  v30 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  if ( (byte_1C0093A04 & 0x20) != 0 )
  {
    Adapter = RaidpPortGetAdapter(a1);
    v11 = (__int64)Adapter;
    if ( !Adapter )
    {
      return (unsigned int)-1056964602;
    }
    RaidDriverGetName(*((_QWORD *)Adapter + 2), (__int64)&v30);
    v31 = *(_OWORD *)(v11 + 5000);
    if ( v12 )
    {
      if ( *(_WORD *)v12 != 1 )
      {
        return (unsigned int)-1056964602;
      }
      if ( *(_DWORD *)(v12 + 4) < 4u )
      {
        return (unsigned int)-1056964602;
      }
      v9 = *(_BYTE *)(v12 + 10);
      v6 = *(_BYTE *)(v12 + 8);
      v8 = *(_BYTE *)(v12 + 9);
      LOBYTE(v27) = v6;
      BYTE1(v27) = v8;
      BYTE2(v27) = v9;
      v26 = v9;
      Unit = RaidAdapterFindUnit(v11, v27);
      FirstUnit = (__int64)Unit;
      if ( !Unit )
      {
        return (unsigned int)-1056964602;
      }
      v32 = *(_OWORD *)(Unit + 253);
    }
    else
    {
      FirstUnit = RaidAdapterGetFirstUnit(v11);
    }
    v16 = (char *)&dword_1C0082784;
    if ( (byte_1C0093A04 & 0x20) != 0 )
    {
      if ( FirstUnit )
      {
        v17 = (const char *)(FirstUnit + 186);
        LOBYTE(v18) = *(_BYTE *)(FirstUnit + 450) & 1;
        v19 = (const char *)(FirstUnit + 169);
        v20 = (const char *)(FirstUnit + 160);
      }
      else
      {
        v17 = (const char *)&dword_1C0082784;
        v18 = *(unsigned __int8 *)(v11 + 104) >> 7;
        v19 = (const char *)&dword_1C0082784;
        v20 = (const char *)&dword_1C0082784;
      }
      v21 = McTemplateK0quuujjzssstqbr11qz_EtwWriteTransfer(
              a5,
              (__int64)v20,
              (__int64)v19,
              *(_DWORD *)(v11 + 56),
              v6,
              v8,
              v9,
              (__int64)&v32,
              (__int64)&v31,
              *((const wchar_t **)&v30 + 1),
              v20,
              v19,
              v17,
              v18,
              a5,
              a6,
              a3,
              a4);
    }
    else
    {
      v21 = 0;
    }
    v22 = (v21 >> 31) & 0xC1000001;
    if ( FirstUnit )
    {
      v23 = (char *)(FirstUnit + 186);
      v24 = (char *)(FirstUnit + 169);
      v16 = (char *)(FirstUnit + 160);
    }
    else
    {
      v23 = (char *)&dword_1C0082784;
      v24 = (char *)&dword_1C0082784;
    }
    LOBYTE(v14) = v26;
    StorpTelemetryMiniportLogError(
      *(unsigned int *)(v11 + 56),
      v6,
      v8,
      v14,
      (__int64)&v32,
      (__int64)&v31,
      *((_WORD **)&v30 + 1),
      v16,
      v24,
      v23,
      a5,
      a6,
      a3,
      a4);
    return v22;
  }
  return v7;
}
