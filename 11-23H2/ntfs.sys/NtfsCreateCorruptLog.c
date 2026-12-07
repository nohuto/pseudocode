/*
 * XREFs of NtfsCreateCorruptLog
 * Callers:
 *     NtfsInitializeCorruptLog
 * Callees:
 *     memset
 *     NtfsCalcCorruptLogSize
 *     NtfsCleanupAttributeContext
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsLookupInFileRecord
 *     NtfsResizeCorruptLog
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateScbFromAttribute
 *     NtOfsCreateAttributeEx
 */

__int64 __fastcall NtfsCreateCorruptLog(_LIST_ENTRY *a1, __int64 a2, char a3, unsigned __int8 a4)
{
  int v4; // ebx
  char v5; // r15
  UNICODE_STRING *v8; // r12
  __int16 **v9; // r14
  __int64 v10; // rcx
  int *v11; // rdi
  int *v12; // rax
  __int64 v13; // rbx
  unsigned int v14; // r15d
  signed int Attribute; // ebx
  unsigned int v16; // r8d
  __int64 v17; // r15
  __int64 v19; // [rsp+60h] [rbp-B8h] BYREF
  int v20; // [rsp+68h] [rbp-B0h]
  __int16 **v21; // [rsp+70h] [rbp-A8h]
  __int64 v22[11]; // [rsp+80h] [rbp-98h] BYREF

  v4 = a4;
  v5 = a3;
  v19 = 0LL;
  memset(v22, 0, sizeof(v22));
  v8 = (UNICODE_STRING *)&NtfsVerifyName;
  if ( !v5 )
  {
    v8 = (UNICODE_STRING *)&NtfsCorruptName;
  }
  v9 = (__int16 **)(a2 + 176);
  if ( !v5 )
  {
    v9 = (__int16 **)(a2 + 184);
  }
  v21 = v9;
  v20 = v4;
  v11 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 96), 0LL, &NtfsTxfRmMetadataName, 1u, 0, 0, 1, v4, 0);
  if ( !v11 )
  {
    Attribute = -1073741823;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_28;
    }
    v16 = 4391730;
    goto LABEL_16;
  }
  NtfsInitializeDirectory(a1, (__int64)v11, 0LL, 0, &v19);
  if ( NtfsLookupInFileRecord(
         a1,
         (__int64)v11,
         v11 + 2,
         160LL,
         &NtfsFileNameIndex,
         0LL,
         0,
         0LL,
         0,
         (unsigned __int64)v22) )
  {
    v17 = v19;
    NtfsUpdateScbFromAttribute((__int64)a1, v19, v22[0]);
    Attribute = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v17 + 272), v17, (_CC_FILE_SIZES *)(v17 + 24));
    if ( Attribute < 0 )
    {
      goto LABEL_28;
    }
    v5 = a3;
  }
  NtfsCleanupAttributeContext(v10, v22);
  memset(v22, 0, sizeof(v22));
  v12 = NtfsInitializeFileInDirectory(a1, v19, 0LL, (const UNICODE_STRING *)&NtfsRepairName, 0, 0, 1, 0, v20, 0);
  v13 = (__int64)v12;
  v10 = 0LL;
  if ( !v12 )
  {
    Attribute = -1073741823;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_28;
    }
    v16 = 4391795;
    goto LABEL_16;
  }
  if ( NtfsLookupInFileRecord(a1, (__int64)v12, v12 + 2, 128LL, v8, 0LL, 0, 0LL, 0, (unsigned __int64)v22) )
  {
    Attribute = NtOfsCreateAttributeEx((__int64)a1, v13, v8, 0x80u, 2, 1, v9);
    if ( Attribute < 0 )
    {
      goto LABEL_28;
    }
    Attribute = 0x40000000;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_28;
    }
    v16 = 4391833;
LABEL_16:
    NtfsStatusTraceAndDebugInternal(0LL, Attribute, v16);
    goto LABEL_28;
  }
  if ( !a4 )
  {
    Attribute = -1073741275;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_28;
    }
    v16 = 4391884;
    goto LABEL_16;
  }
  v14 = NtfsCalcCorruptLogSize(a2, v5);
  if ( !v14 )
  {
    Attribute = -1073739765;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_28;
    }
    v16 = 4391875;
    goto LABEL_16;
  }
  Attribute = NtOfsCreateAttributeEx((__int64)a1, v13, v8, 0x80u, 0, 1, v9);
  if ( Attribute >= 0 )
  {
    NtfsResizeCorruptLog(a1, (__int64)*v9, v14);
  }
LABEL_28:
  NtfsCleanupAttributeContext(v10, v22);
  if ( Attribute < 0 && *v9 )
  {
    NtfsDecrementCloseCounts((__int64)a1, (__int64)*v9, 0LL, 1, 0, 1, 0LL);
    NtfsDeleteInternalAttributeStream((__int64)a1, (__int64)*v9, 1, 0);
    *v9 = 0LL;
  }
  if ( v19 )
  {
    NtfsDeleteInternalAttributeStream((__int64)a1, v19, 1, 0);
  }
  else if ( v11 )
  {
    NtfsTeardownStructures((__int64)a1, (__int64)v11, 0LL, 0, 0LL);
  }
  return (unsigned int)Attribute;
}
