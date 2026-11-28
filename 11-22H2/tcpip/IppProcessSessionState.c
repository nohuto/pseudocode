/*
 * XREFs of IppProcessSessionState @ 0x1C0081608
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C003CF50 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x1C0188330 (IppInspectBuildHeaders.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppProcessSessionState(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  bool v4; // zf
  int v7; // eax
  int v9; // eax
  KIRQL v10; // r14
  unsigned int v11; // ecx
  char *v12; // rax
  __int64 v13; // r8
  char *v14; // rbp
  __int64 v15; // rax
  const wchar_t *v16; // r9
  __int64 v17; // rdx
  char *Pool3; // rax
  char *v19; // rbp
  _OWORD v20[2]; // [rsp+30h] [rbp-28h] BYREF
  int v21; // [rsp+68h] [rbp+10h]

  v3 = 0;
  v4 = (*(_BYTE *)(a3 + 176) & 2) == 0;
  v20[0] = 0LL;
  if ( !v4 )
    return 0LL;
  if ( *(_DWORD *)(a3 + 36) == -1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a3 + 224) == 3 )
    {
      v9 = *(__int16 *)(a2 + 40);
      *(_DWORD *)(a3 + 36) = v9;
      if ( !v9 )
        *(_BYTE *)(a3 + 178) |= 0x10u;
    }
    else
    {
      *(_DWORD *)(a3 + 36) = *(__int16 *)(a2 + 42);
    }
  }
  v4 = (*(_BYTE *)(a3 + 89) & 8) == 0;
  *(_DWORD *)(a3 + 108) = *(_DWORD *)(a2 + 108);
  v7 = *(_DWORD *)(a2 + 44);
  HIWORD(v21) = HIWORD(v7);
  if ( !v4 )
  {
    BYTE1(v21) = BYTE1(v7) | 8;
    LOBYTE(v21) = (*(_BYTE *)(a3 + 88) ^ v7) & 4 ^ v7;
    v7 = v21;
  }
  *(_DWORD *)(a3 + 88) = v7;
  if ( !*(_WORD *)(a2 + 52) && !*(_WORD *)(a2 + 66) )
    return 0LL;
  v10 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a2 + 112));
  if ( *(_QWORD *)(a3 + 72) || (v11 = *(unsigned __int16 *)(a2 + 52), !(_WORD)v11) )
  {
LABEL_17:
    *(_BYTE *)(a3 + 177) ^= (*(_BYTE *)(a3 + 177) ^ (16 * *(_BYTE *)(a2 + 80))) & 0x10;
    if ( *(_QWORD *)(a3 + 80) || !*(_WORD *)(a2 + 66) )
      goto LABEL_19;
    v17 = *(unsigned __int16 *)(a2 + 66);
    v20[0] = 1uLL;
    Pool3 = (char *)ExAllocatePool3(66LL, v17, 1735290953LL, v20, 1);
    v19 = Pool3;
    if ( Pool3 )
    {
      memmove(Pool3, *(const void **)(a2 + 72), *(unsigned __int16 *)(a2 + 66));
      *(_QWORD *)(a3 + 80) = v19;
      *(_WORD *)(a3 + 50) = *(_WORD *)(a2 + 66);
      *(_QWORD *)(a3 + 240) = v19 + 8;
      goto LABEL_19;
    }
    if ( byte_1C0221743 < 0 )
    {
      v16 = L"routing header copy 2 (IPNG)";
      goto LABEL_22;
    }
    goto LABEL_23;
  }
  v20[0] = 1uLL;
  v12 = (char *)ExAllocatePool3(66LL, v11, 1735290953LL, v20, 1);
  v14 = v12;
  if ( v12 )
  {
    memmove(v12, *(const void **)(a2 + 56), *(unsigned __int16 *)(a2 + 52));
    *(_QWORD *)(a3 + 72) = v14;
    *(_WORD *)(a3 + 48) = *(_WORD *)(a2 + 52);
    v15 = *(unsigned __int16 *)(a2 + 64);
    if ( (_WORD)v15 )
      *(_QWORD *)(a3 + 240) = &v14[v15];
    goto LABEL_17;
  }
  if ( byte_1C0221743 < 0 )
  {
    v16 = L"hop by hop options copy 2 (IPNG)";
LABEL_22:
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v13, v16);
  }
LABEL_23:
  v3 = -1073741670;
LABEL_19:
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 120));
  KeLowerIrql(v10);
  return v3;
}
