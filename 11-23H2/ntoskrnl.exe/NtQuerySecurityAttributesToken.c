/*
 * XREFs of NtQuerySecurityAttributesToken
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     ProbeForWrite
 *     SepCaptureUnicodeStringArray
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepReferenceTokenByHandle
 */

NTSTATUS NtQuerySecurityAttributesToken(
        HANDLE TokenHandle,
        PCUNICODE_STRING Attributes,
        ULONG NumberOfAttributes,
        PVOID Buffer,
        ULONG Length,
        PULONG ReturnLength)
{
  char v9; // r14
  char PreviousMode; // bl
  ULONG v11; // r15d
  NTSTATUS SecurityAttributesToken; // esi
  __int64 v13; // r9
  struct _KTHREAD *CurrentThread; // rax
  PERESOURCE *v15; // rdi
  __int64 v16; // rdx
  int v18; // [rsp+44h] [rbp-44h]
  PVOID Object; // [rsp+48h] [rbp-40h] BYREF
  PVOID P; // [rsp+50h] [rbp-38h] BYREF
  __int64 DominatesTrust; // [rsp+58h] [rbp-30h] BYREF

  P = 0LL;
  v9 = 0;
  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v11 = Length;
  if ( Length )
  {
    if ( Buffer )
    {
      goto LABEL_3;
    }
LABEL_17:
    SecurityAttributesToken = STATUS_INVALID_PARAMETER;
    v18 = -1073741811;
LABEL_18:
    v15 = (PERESOURCE *)Object;
    goto LABEL_8;
  }
  if ( Buffer )
  {
    goto LABEL_17;
  }
LABEL_3:
  if ( PreviousMode )
  {
    ProbeForWrite(Buffer, Length, 4u);
    ProbeForWrite(ReturnLength, 4uLL, 4u);
  }
  SecurityAttributesToken = SepCaptureUnicodeStringArray(
                              (ULONGLONG)Attributes,
                              NumberOfAttributes,
                              PreviousMode,
                              (ULONGLONG *)&P);
  v18 = SecurityAttributesToken;
  if ( SecurityAttributesToken < 0 )
  {
    goto LABEL_18;
  }
  SecurityAttributesToken = SepReferenceTokenByHandle(
                              TokenHandle,
                              8u,
                              PreviousMode,
                              v13,
                              &Object,
                              &Length,
                              &DominatesTrust);
  v18 = SecurityAttributesToken;
  if ( SecurityAttributesToken < 0 )
  {
    goto LABEL_18;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v15 = (PERESOURCE *)Object;
  ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
  v9 = 1;
  LOBYTE(Length) = 1;
  SecurityAttributesToken = SepInternalQuerySecurityAttributesTokenEx(
                              (__int64)v15,
                              v16,
                              (__int64)P,
                              NumberOfAttributes,
                              0,
                              Buffer,
                              v11,
                              ReturnLength);
  v18 = SecurityAttributesToken;
LABEL_8:
  if ( PreviousMode == 1 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v9 )
  {
    ExReleaseResourceLite(v15[6]);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    SecurityAttributesToken = v18;
    v15 = (PERESOURCE *)Object;
  }
  if ( v15 )
  {
    ObfDereferenceObjectWithTag(v15, 'trhS');
  }
  return SecurityAttributesToken;
}
