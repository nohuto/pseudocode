/*
 * XREFs of TxfOpenNamedAttribute @ 0x1C02741B8
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall TxfOpenNamedAttribute(__int64 a1, __int64 a2, WCHAR *a3, __int16 a4, HANDLE *a5, PVOID *Object)
{
  __int64 v10; // r15
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // r14
  char v14; // r12
  __int16 *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rcx
  size_t v20; // [rsp+40h] [rbp-C8h]
  UNICODE_STRING v21; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v22[12]; // [rsp+80h] [rbp-88h] BYREF

  v21 = 0LL;
  memset(v22, 0, 0x58uLL);
  v10 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 176LL);
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v10 + 96), 0);
  NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
  v21.MaximumLength = 2 * a4;
  v21.Length = 2 * a4;
  v21.Buffer = a3;
  LODWORD(v20) = 0;
  if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 128, &v21, 0LL, 0, 0LL, v20, (__int64)v22) )
  {
    v15 = NtfsCreateScb(a1, v10, 128, &v21, 0, 0LL, 0LL);
    v16 = (__int64)v15;
    if ( v15 )
      *a5 = NtfsCreateInternalAttributeStream(a1, (__int64)v15, 0, 2u, 0LL, 0LL);
    if ( (*(_DWORD *)(v16 + 192) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v16, 0LL);
    NtfsReleaseFcbEx(a1, v10, 0);
    v13 = 0LL;
    NtfsReleaseVcb(v17, *(_QWORD *)(v10 + 96));
    v14 = 0;
    ObReferenceObjectByHandle(*a5, 0, (POBJECT_TYPE)IoFileObjectType, 0, Object, 0LL);
    v12 = IoCopyDeviceObjectHint(a2, *Object);
    ObfDereferenceObject(*Object);
  }
  else
  {
    v12 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x27015Fu);
    v13 = v10;
    v14 = 1;
  }
  NtfsCleanupAttributeContext(v11, v22);
  if ( v13 )
    NtfsReleaseFcbEx(a1, v13, 0);
  if ( v14 )
    NtfsReleaseVcb(v18, *(_QWORD *)(v10 + 96));
  return v12;
}
