/*
 * XREFs of NtfsCreateCorruptLog @ 0x1C01A1F94
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C019E390 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsResizeCorruptLog @ 0x1C0187AF0 (NtfsResizeCorruptLog.c)
 *     NtfsCalcCorruptLogSize @ 0x1C019E724 (NtfsCalcCorruptLogSize.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A2328 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CD4 (NtfsInitializeDirectory.c)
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
  __int64 v13; // rbx
  unsigned int v14; // r15d
  signed int Attribute; // ebx
  unsigned int v16; // r8d
  __int64 v17; // r15
  __int64 v19; // [rsp+60h] [rbp-B8h] BYREF
  int v20; // [rsp+68h] [rbp-B0h]
  __int64 *v21; // [rsp+70h] [rbp-A8h]
  __int64 v22[11]; // [rsp+80h] [rbp-98h] BYREF

  v4 = a4;
  v5 = a3;
  v19 = 0LL;
  memset(v22, 0, sizeof(v22));
  v8 = (const UNICODE_STRING *)&NtfsVerifyName;
  if ( !v5 )
    v8 = (const UNICODE_STRING *)&NtfsCorruptName;
  v9 = (__int64 *)(a2 + 176);
  if ( !v5 )
    v9 = (__int64 *)(a2 + 184);
  v21 = v9;
  v20 = v4;
  v11 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, v4, 0);
  if ( !v11 )
  {
    Attribute = -1073741823;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_28;
    v16 = 4391730;
    goto LABEL_16;
  }
  NtfsInitializeDirectory(a1, (__int64)&v19);
  if ( NtfsLookupInFileRecord(
         a1,
         v11,
         (_DWORD *)(v11 + 8),
         0xA0u,
         &NtfsFileNameIndex,
         0LL,
         0,
         0LL,
         0,
         (unsigned __int64)v22) )
  {
    v17 = v19;
    NtfsUpdateScbFromAttribute(a1, v19, v22[0]);
    Attribute = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v17 + 272), v17, (struct _CC_FILE_SIZES *)(v17 + 24));
    if ( Attribute < 0 )
      goto LABEL_28;
    v5 = a3;
  }
  NtfsCleanupAttributeContext(v10, v22);
  memset(v22, 0, sizeof(v22));
  v12 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, v20, 0);
  v13 = v12;
  v10 = 0LL;
  if ( !v12 )
  {
    Attribute = -1073741823;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_28;
    v16 = 4391795;
    goto LABEL_16;
  }
  if ( NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 0x80u, v8, 0LL, 0, 0LL, 0, (unsigned __int64)v22) )
  {
    Attribute = NtOfsCreateAttributeEx(a1, v13, v8, 0x80u, 2, 1, v9);
    if ( Attribute < 0 )
      goto LABEL_28;
    Attribute = 0x40000000;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_28;
    v16 = 4391833;
LABEL_16:
    NtfsStatusTraceAndDebugInternal(0LL, Attribute, v16);
    goto LABEL_28;
  }
  if ( !a4 )
  {
    Attribute = -1073741275;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_28;
    v16 = 4391884;
    goto LABEL_16;
  }
  v14 = NtfsCalcCorruptLogSize(a2, v5);
  if ( !v14 )
  {
    Attribute = -1073739765;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_28;
    v16 = 4391875;
    goto LABEL_16;
  }
  Attribute = NtOfsCreateAttributeEx(a1, v13, v8, 0x80u, 0, 1, v9);
  if ( Attribute >= 0 )
    NtfsResizeCorruptLog(a1, *v9, v14);
LABEL_28:
  NtfsCleanupAttributeContext(v10, v22);
  if ( Attribute < 0 && *v9 )
  {
    NtfsDecrementCloseCounts(a1, *v9, 0LL, 1, 0, 1, 0LL);
    NtfsDeleteInternalAttributeStream(a1, *v9, 1, 0);
    *v9 = 0LL;
  }
  if ( v19 )
  {
    NtfsDeleteInternalAttributeStream(a1, v19, 1, 0);
  }
  else if ( v11 )
  {
    NtfsTeardownStructures(a1, v11, 0LL, 0, 0LL);
  }
  return (unsigned int)Attribute;
}
