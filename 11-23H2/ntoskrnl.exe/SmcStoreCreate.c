/*
 * XREFs of SmcStoreCreate
 * Callers:
 *     SmcProcessStoreCreateRequest
 * Callees:
 *     CmSiFreeMemory
 *     ExReleaseRundownProtection_0
 *     memset
 *     SmcCacheReference
 *     SmcStoreSlotAbort
 *     SmcStoreSlotCommit
 *     SmcStoreSlotReserve
 *     SmKmKeyGenGenerate
 *     SmKmRegParamsLoad
 *     SmStoreCreate
 *     SSHSupportAllocateNonPaged
 */

__int64 __fastcall SmcStoreCreate(__int64 a1, int a2, _DWORD *a3, unsigned int a4, int *a5)
{
  struct _PRIVILEGE_SET *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rsi
  int v12; // edi
  ULONG v13; // r8d
  unsigned __int64 v14; // r15
  int v15; // eax
  __int128 v16; // xmm0
  unsigned __int16 v17; // bx
  int v18; // ebx
  int v19; // eax
  int v20; // eax
  unsigned int v21; // ebx
  struct _PRIVILEGE_SET *NonPaged; // rax
  __int64 v24; // rdx
  int v25; // ebx
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-91h] BYREF
  __int128 v27; // [rsp+28h] [rbp-89h] BYREF
  __int128 v28[5]; // [rsp+40h] [rbp-71h] BYREF
  _OWORD v29[7]; // [rsp+90h] [rbp-21h] BYREF
  int v30; // [rsp+110h] [rbp+5Fh] BYREF
  unsigned int v31; // [rsp+128h] [rbp+77h]

  v31 = a4;
  memset(v29, 0, 0x40uLL);
  NumberOfBytes = 0LL;
  v27 = 0LL;
  memset(v28, 0, 0x48uLL);
  v9 = 0LL;
  v30 = 0;
  v11 = SmcCacheReference(a1, a4);
  if ( !v11 )
  {
    return (unsigned int)-1073741672;
  }
  v13 = a3[3];
  if ( !v13 )
  {
    v12 = -1073741811;
    goto LABEL_19;
  }
  if ( *(_DWORD *)(v11 + 24) != a3[2] || (unsigned __int8)*a3 != 1 )
  {
    v12 = -1073741637;
    goto LABEL_19;
  }
  v14 = SmcStoreSlotReserve(v11, v10, v13);
  if ( !v14 )
  {
    v12 = -1073741697;
    goto LABEL_19;
  }
  v15 = *(_DWORD *)(v11 + 8);
  v16 = *(_OWORD *)a3;
  v17 = (unsigned __int16)*(_DWORD *)(v11 + 28) << 13;
  v28[0] = v16;
  HIDWORD(v28[0]) = v15;
  v18 = v16 ^ ((unsigned __int16)v16 ^ v17) & 0x6000;
  DWORD2(v28[1]) = *(_DWORD *)(v11 + 4);
  v19 = *(_DWORD *)(v11 + 32);
  HIDWORD(v29[3]) = 0;
  LODWORD(v28[1]) = v19;
  v29[2] = 0LL;
  v29[0] = *(_OWORD *)(v11 + 40);
  v29[1] = *(_OWORD *)(v11 + 56);
  *(_QWORD *)&v29[3] = *(_QWORD *)(v11 + 88);
  DWORD2(v29[3]) = *(_DWORD *)(v11 + 96);
  *(_QWORD *)&v28[3] = v29;
  LODWORD(v28[0]) = v18;
  v12 = SmKmRegParamsLoad((__int64)&NumberOfBytes);
  if ( v12 < 0 )
  {
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(v11 + 28) & 1) == 0 )
  {
    v20 = BYTE4(NumberOfBytes) & 3;
    if ( v20 == 2 || v20 == 1 && (v18 & 0x800) != 0 )
    {
      v21 = 0;
      goto LABEL_23;
    }
  }
  v21 = NumberOfBytes;
  NonPaged = (struct _PRIVILEGE_SET *)SSHSupportAllocateNonPaged((unsigned int)NumberOfBytes, 'KEms');
  v9 = NonPaged;
  if ( !NonPaged )
  {
    v12 = -1073741670;
LABEL_18:
    SmcStoreSlotAbort(v11, v14, 0);
    goto LABEL_19;
  }
  v12 = SmKmKeyGenGenerate((unsigned __int64 *)(a1 + 512), (unsigned __int16 *)(v11 + 552), NonPaged, v21);
  if ( v12 < 0 )
  {
    goto LABEL_18;
  }
LABEL_23:
  v24 = *(_QWORD *)(v14 + 8);
  LODWORD(v27) = *(_DWORD *)(v11 + 8);
  *((_QWORD *)&v27 + 1) = v24;
  *(_QWORD *)&v28[4] = &v27;
  *(_QWORD *)&v28[2] = v9;
  *((_QWORD *)&v28[3] + 1) = v11 + 104;
  DWORD2(v28[2]) = v21;
  v12 = SmStoreCreate(a1 - 2128, a2, v28, &v30);
  if ( v12 < 0 )
  {
    goto LABEL_18;
  }
  v25 = v30;
  SmcStoreSlotCommit(v11, v14, v30, a2);
  v12 = 0;
  *a5 = v25;
LABEL_19:
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(32LL * (v31 & 0xF) + a1 + 8));
  if ( v9 )
  {
    CmSiFreeMemory(v9);
  }
  return (unsigned int)v12;
}
