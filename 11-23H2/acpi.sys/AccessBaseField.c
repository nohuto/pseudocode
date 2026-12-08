/*
 * XREFs of AccessBaseField
 * Callers:
 *     AccessFieldData
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AcpiDiagTraceAmlError
 *     FindRSAccess
 *     LogError
 *     PrintDebugMessage
 *     PushFrame
 *     ReadSystemIO
 *     ReadSystemMem
 *     WriteSystemIO
 *     WriteSystemMem
 */

__int64 __fastcall AccessBaseField(__int64 a1, __int64 a2, unsigned int *a3, unsigned int *a4, char a5)
{
  __int64 v5; // rbp
  __int64 v7; // rdx
  const void *v8; // rbx
  unsigned int v11; // r8d
  unsigned __int64 v12; // rbp
  unsigned int v13; // edi
  unsigned int v14; // ecx
  char v15; // r11
  __int64 v16; // r14
  __int64 v17; // r13
  __int64 v18; // rcx
  bool v19; // r10
  __int64 v20; // r8
  int v21; // ecx
  __int64 RSAccess; // rax
  __int64 v23; // r13
  char v24; // r14
  int v25; // eax
  __int64 v26; // rcx
  __int64 SystemIO; // rax
  __int64 v29; // [rsp+50h] [rbp-48h]
  bool v31; // [rsp+B0h] [rbp+18h]
  __int64 v32; // [rsp+B8h] [rbp+20h] BYREF

  v5 = *a3;
  v7 = *(_QWORD *)(a2 + 96);
  LODWORD(v8) = 0;
  v32 = v7;
  v11 = a3[3];
  v12 = *(_QWORD *)v7 + v5;
  v13 = 1;
  v14 = (v11 & 0xF) - 1;
  if ( v14 <= 3 )
  {
    v13 = 1 << v14;
  }
  v15 = a5;
  v16 = (((1LL << a3[2]) & -(__int64)(a3[2] < 0x20)) - 1) << a3[1];
  v17 = ~v16;
  v29 = ((1LL << (8 * (unsigned __int8)v13)) & -(__int64)(8 * v13 < 0x20)) - 1;
  v18 = *(_QWORD *)a4 & v16;
  v19 = (v11 & 0x60) == 0 && (~v16 & v29) != 0;
  *(_QWORD *)a4 = v18;
  v31 = v19;
  v20 = v18;
  if ( !v15 && (a3[3] & 0x60) == 0x20 )
  {
    v20 = v18 | v17;
    *(_QWORD *)a4 = v18 | v17;
  }
  v21 = *(unsigned __int8 *)(v7 + 12);
  if ( *(_BYTE *)(v7 + 12) )
  {
    if ( v21 != 1 )
    {
      RSAccess = FindRSAccess(v21);
      v23 = RSAccess;
      if ( RSAccess && *(_QWORD *)(RSAccess + 16) )
      {
        if ( a5 )
        {
          v24 = 0;
          if ( (gDebugger & 0x100) != 0 )
          {
            _m_prefetchw(&gDebugger);
            v24 = _InterlockedAnd(&gDebugger, 0xFFFFFFEF);
          }
          v25 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, _QWORD, unsigned int *, _QWORD, __int64 (__fastcall *)(__int64), __int64))(RSAccess + 16))(
                  0LL,
                  a2 + 120,
                  v12,
                  v13,
                  a4,
                  *(_QWORD *)(RSAccess + 24),
                  RestartCtxtCallback,
                  a1 + 328);
          v8 = (const void *)v25;
          if ( (v24 & 0x10) != 0 )
          {
            _InterlockedOr(&gDebugger, 0x10u);
          }
          if ( v25 == 259 )
          {
            LODWORD(v8) = 32772;
          }
          else if ( v25 )
          {
            LogError(-1072431080);
            AcpiDiagTraceAmlError(a1, -1072431080);
            PrintDebugMessage(2, (const void *)*(unsigned __int8 *)(v32 + 12), v8, 0LL, 0LL);
            LODWORD(v8) = -1072431080;
          }
        }
        else
        {
          v32 = 0LL;
          LODWORD(v8) = PushFrame(a1, 1094931031, 0x60uLL, (__int64)WriteCookAccess, &v32);
          if ( !(_DWORD)v8 )
          {
            v26 = v32;
            *(_QWORD *)(v32 + 32) = a2;
            *(_QWORD *)(v26 + 40) = v23;
            *(_QWORD *)(v26 + 48) = v12;
            *(_DWORD *)(v26 + 56) = v13;
            *(_QWORD *)(v26 + 64) = *(_QWORD *)a4;
            *(_QWORD *)(v26 + 72) = v16;
            *(_BYTE *)(v26 + 88) = v31;
          }
        }
      }
      else
      {
        LODWORD(v8) = -1072431088;
        LogError(-1072431088);
        AcpiDiagTraceAmlError(a1, -1072431088);
        PrintDebugMessage(1, (const void *)*(unsigned __int8 *)(v32 + 12), 0LL, 0LL, 0LL);
      }
      return (unsigned int)v8;
    }
    if ( v15 )
    {
      SystemIO = (unsigned int)ReadSystemIO(v12, v13, v16);
LABEL_29:
      *(_QWORD *)a4 = SystemIO;
      return (unsigned int)v8;
    }
    if ( v19 )
    {
      *(_QWORD *)a4 |= (unsigned int)ReadSystemIO(v12, v13, ~(_DWORD)v16);
    }
    WriteSystemIO(v12, v13, *a4);
  }
  else
  {
    if ( v15 )
    {
      SystemIO = ReadSystemMem(v12, v13, v16);
      goto LABEL_29;
    }
    if ( v19 )
    {
      *(_QWORD *)a4 |= ReadSystemMem(v12, v13, ~v16);
      v20 = *(_QWORD *)a4;
    }
    WriteSystemMem(v12, v13, v20, v29);
  }
  return (unsigned int)v8;
}
