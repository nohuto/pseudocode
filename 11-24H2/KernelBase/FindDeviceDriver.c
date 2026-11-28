/*
 * XREFs of FindDeviceDriver @ 0x1800ED284
 * Callers:
 *     K32GetDeviceDriverFileNameA @ 0x1800ED130 (K32GetDeviceDriverFileNameA.c)
 *     K32GetDeviceDriverBaseNameA @ 0x1800ED1D0 (K32GetDeviceDriverBaseNameA.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline @ 0x180125A0C (Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall FindDeviceDriver(__int64 a1, _OWORD *a2)
{
  unsigned int v2; // ebx
  ULONG i; // r14d
  _DWORD *v6; // rdi
  bool v7; // r15
  NTSTATUS v8; // ebp
  unsigned int v9; // r15d
  __int64 v10; // rcx
  __int64 v11; // rdx
  _OWORD *v12; // rcx
  __int128 v13; // xmm1
  NTSTATUS v15; // ecx
  ULONG v16; // ecx
  BOOLEAN OldValue; // [rsp+60h] [rbp+18h] BYREF
  ULONG ReturnLength; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  ReturnLength = 0;
  for ( i = 1328; ; i = 296 * v9 + 8 )
  {
    v6 = LocalAlloc(0, i);
    if ( !v6 )
    {
      v16 = 1450;
      goto LABEL_19;
    }
    OldValue = 0;
    v7 = 0;
    if ( (unsigned int)Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline() )
      v7 = RtlAdjustPrivilege(0x14u, 1u, 0, &OldValue) >= 0;
    v8 = NtQuerySystemInformation(SystemModuleInformation, v6, i, &ReturnLength);
    if ( v7 )
      RtlAdjustPrivilege(0x14u, OldValue, 0, &OldValue);
    v9 = *v6;
    if ( v8 >= 0 )
      break;
    LocalFree(v6);
    if ( v8 != -1073741820 )
    {
      v15 = v8;
      goto LABEL_18;
    }
    if ( 296 * v9 + 8 <= i )
    {
      v15 = -1073741820;
LABEL_18:
      v16 = RtlNtStatusToDosError(v15);
LABEL_19:
      SetLastError_0(v16);
      return 0LL;
    }
  }
  while ( 1 )
  {
    if ( v2 >= v9 )
    {
      LocalFree(v6);
      v16 = 6;
      goto LABEL_19;
    }
    v10 = 74LL * v2;
    if ( *(_QWORD *)&v6[v10 + 6] == a1 )
      break;
    ++v2;
  }
  v11 = 2LL;
  v12 = &v6[v10 + 2];
  do
  {
    *a2 = *v12;
    a2[1] = v12[1];
    a2[2] = v12[2];
    a2[3] = v12[3];
    a2[4] = v12[4];
    a2[5] = v12[5];
    a2[6] = v12[6];
    a2 += 8;
    v13 = v12[7];
    v12 += 8;
    *(a2 - 1) = v13;
    --v11;
  }
  while ( v11 );
  *a2 = *v12;
  a2[1] = v12[1];
  *((_QWORD *)a2 + 4) = *((_QWORD *)v12 + 4);
  LocalFree(v6);
  return 1LL;
}
