/*
 * XREFs of IppProcessSessionState
 * Callers:
 *     IppInspectBuildHeaders
 *     IppSendDatagramsCommon
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     RtlAcquireReadLockAtDpcLevel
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
  SIZE_T v17; // rdx
  char *v18; // rax
  char *v19; // rbp
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-28h] BYREF
  int v21; // [rsp+68h] [rbp+10h]

  v3 = 0;
  v4 = (*(_BYTE *)(a3 + 176) & 2) == 0;
  ExtendedParameters = 0LL;
  if ( !v4 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(a3 + 36) == -1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a3 + 224) == 3 )
    {
      v9 = *(__int16 *)(a2 + 40);
      *(_DWORD *)(a3 + 36) = v9;
      if ( !v9 )
      {
        *(_BYTE *)(a3 + 178) |= 0x10u;
      }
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
  {
    return 0LL;
  }
  v10 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a2 + 112));
  if ( *(_QWORD *)(a3 + 72) || (v11 = *(unsigned __int16 *)(a2 + 52), !(_WORD)v11) )
  {
LABEL_17:
    *(_BYTE *)(a3 + 177) ^= (*(_BYTE *)(a3 + 177) ^ (16 * *(_BYTE *)(a2 + 80))) & 0x10;
    if ( *(_QWORD *)(a3 + 80) || !*(_WORD *)(a2 + 66) )
    {
      goto LABEL_19;
    }
    v17 = *(unsigned __int16 *)(a2 + 66);
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v18 = (char *)ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v17, 'gnpI', &ExtendedParameters, 1u);
    v19 = v18;
    if ( v18 )
    {
      memmove(v18, *(const void **)(a2 + 72), *(unsigned __int16 *)(a2 + 66));
      *(_QWORD *)(a3 + 80) = v19;
      *(_WORD *)(a3 + 50) = *(_WORD *)(a2 + 66);
      *(_QWORD *)(a3 + 240) = v19 + 8;
      goto LABEL_19;
    }
    if ( unk_1C0222703 < 0 )
    {
      v16 = L"routing header copy 2 (IPNG)";
      goto LABEL_22;
    }
    goto LABEL_23;
  }
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v12 = (char *)ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v11, 'gnpI', &ExtendedParameters, 1u);
  v14 = v12;
  if ( v12 )
  {
    memmove(v12, *(const void **)(a2 + 56), *(unsigned __int16 *)(a2 + 52));
    *(_QWORD *)(a3 + 72) = v14;
    *(_WORD *)(a3 + 48) = *(_WORD *)(a2 + 52);
    v15 = *(unsigned __int16 *)(a2 + 64);
    if ( (_WORD)v15 )
    {
      *(_QWORD *)(a3 + 240) = &v14[v15];
    }
    goto LABEL_17;
  }
  if ( unk_1C0222703 < 0 )
  {
    v16 = L"hop by hop options copy 2 (IPNG)";
LABEL_22:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v13, v16);
  }
LABEL_23:
  v3 = -1073741670;
LABEL_19:
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 120));
  KeLowerIrql(v10);
  return v3;
}
