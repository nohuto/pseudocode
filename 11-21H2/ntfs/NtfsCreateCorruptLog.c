/*
 * XREFs of NtfsCreateCorruptLog @ 0x1C018C69C
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0189ECC (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsResizeCorruptLog @ 0x1C0185390 (NtfsResizeCorruptLog.c)
 *     NtfsCalcCorruptLogSize @ 0x1C0189DB0 (NtfsCalcCorruptLogSize.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 */

__int64 __fastcall NtfsCreateCorruptLog(__int64 a1, __int64 a2, char a3, unsigned __int8 a4)
{
  int v4; // ebx
  char v5; // r15
  const UNICODE_STRING *v8; // r12
  __int64 *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rax
  int v13; // ebx
  unsigned int v14; // r15d
  signed int Attribute; // ebx
  unsigned int v16; // r8d
  __int64 v17; // r15
  size_t v19; // [rsp+88h] [rbp-D8h]
  size_t v20; // [rsp+88h] [rbp-D8h]
  __int64 v21; // [rsp+A8h] [rbp-B8h] BYREF
  int v22; // [rsp+B0h] [rbp-B0h]
  __int64 *v23; // [rsp+B8h] [rbp-A8h]
  __int64 v24[11]; // [rsp+C8h] [rbp-98h] BYREF

  v4 = a4;
  v5 = a3;
  v21 = 0LL;
  memset(v24, 0, sizeof(v24));
  v8 = (const UNICODE_STRING *)&NtfsVerifyName;
  if ( !v5 )
    v8 = (const UNICODE_STRING *)&NtfsCorruptName;
  v9 = (__int64 *)(a2 + 176);
  if ( !v5 )
    v9 = (__int64 *)(a2 + 184);
  v23 = v9;
  v22 = v4;
  v11 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, v4, 0);
  if ( !v11 )
  {
    Attribute = -1073741823;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_28;
    v16 = 4391730;
    goto LABEL_15;
  }
  NtfsInitializeDirectory(a1, v11, (__int64)&v21);
  LODWORD(v19) = 0;
  if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, v19, (__int64)v24) )
  {
    v17 = v21;
    NtfsUpdateScbFromAttribute(a1, v21, v24[0]);
    Attribute = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v17 + 272), v17, (struct _CC_FILE_SIZES *)(v17 + 24));
    if ( Attribute < 0 )
      goto LABEL_28;
    v5 = a3;
  }
  NtfsCleanupAttributeContext(v10, v24);
  memset(v24, 0, sizeof(v24));
  v12 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, v22, 0);
  v13 = v12;
  v10 = 0LL;
  if ( !v12 )
  {
    Attribute = -1073741823;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_28;
    v16 = 4391795;
    goto LABEL_15;
  }
  LODWORD(v20) = 0;
  if ( NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 128, v8, 0LL, 0, 0LL, v20, (__int64)v24) )
  {
    Attribute = NtOfsCreateAttributeEx(a1, v13, (int)v8, 128, 2, 1, (__int64)v9);
    if ( Attribute < 0 )
      goto LABEL_28;
    Attribute = 0x40000000;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_28;
    v16 = 4391833;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, Attribute, v16);
    goto LABEL_28;
  }
  if ( !a4 )
  {
    Attribute = -1073741275;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_28;
    v16 = 4391884;
    goto LABEL_15;
  }
  v14 = NtfsCalcCorruptLogSize(a2, v5);
  if ( !v14 )
  {
    Attribute = -1073739765;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_28;
    v16 = 4391875;
    goto LABEL_15;
  }
  Attribute = NtOfsCreateAttributeEx(a1, v13, (int)v8, 128, 0, 1, (__int64)v9);
  if ( Attribute >= 0 )
    NtfsResizeCorruptLog(a1, *v9, v14);
LABEL_28:
  NtfsCleanupAttributeContext(v10, v24);
  if ( Attribute < 0 && *v9 )
  {
    NtfsDecrementCloseCounts(a1, *v9, 0LL, 1, 0, 1, 0LL);
    NtfsDeleteInternalAttributeStream(a1, *v9, 1, 0);
    *v9 = 0LL;
  }
  if ( v21 )
  {
    NtfsDeleteInternalAttributeStream(a1, v21, 1, 0);
  }
  else if ( v11 )
  {
    NtfsTeardownStructures(a1, v11, 0LL, 0, 0LL);
  }
  return (unsigned int)Attribute;
}
