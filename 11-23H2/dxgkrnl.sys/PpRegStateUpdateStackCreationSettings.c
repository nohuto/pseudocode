/*
 * XREFs of PpRegStateUpdateStackCreationSettings
 * Callers:
 *     IoDevObjCreateDeviceSecure
 * Callees:
 *     CmRegUtilCreateWstrKey
 *     CmRegUtilWstrValueSetFullBuffer
 *     PiRegStateOpenClassKey
 */

int __fastcall PpRegStateUpdateStackCreationSettings(unsigned int *a1, __int64 a2)
{
  int result; // eax
  __int64 v4; // r8
  __int64 v5; // r9
  void *v6; // rbx
  NTSTATUS WstrKey; // ebx
  ULONG v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  HANDLE v11[3]; // [rsp+40h] [rbp-18h] BYREF
  PVOID P; // [rsp+70h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+20h] BYREF

  P = 0LL;
  v11[0] = 0LL;
  Handle = 0LL;
  result = PiRegStateOpenClassKey(a1, a2, 0, 0LL, &Handle);
  if ( result >= 0 )
  {
    v6 = &PiRegStateSysAllInherittedSecurityDescriptor;
    if ( !PiRegStateDiscriptor )
    {
      LOBYTE(v5) = 1;
      if ( (int)SeCaptureSecurityDescriptor(
                  (__int64)&PiRegStateSysAllInherittedSecurityDescriptor,
                  0LL,
                  1LL,
                  v5,
                  (__int64)&P) < 0 )
      {
        PiRegStateDiscriptor = 2;
      }
      else
      {
        PiRegStateDiscriptor = 1;
        ExFreePoolWithTag(P, 0);
      }
    }
    if ( PiRegStateDiscriptor != 1 )
    {
      v6 = 0LL;
    }
    P = v6;
    WstrKey = CmRegUtilCreateWstrKey((__int64)Handle, L"Properties", v4, v5, v6, 0LL, v11);
    ZwClose(Handle);
    if ( WstrKey >= 0 )
    {
      v8 = RtlLengthSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a2 + 8));
      WstrKey = CmRegUtilWstrValueSetFullBuffer((__int64)v11[0], v9, v10, *(_QWORD *)(a2 + 8), v8);
      ZwClose(v11[0]);
    }
    return WstrKey;
  }
  return result;
}
