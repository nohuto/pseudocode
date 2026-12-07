/*
 * XREFs of EmpParseStrings
 * Callers:
 *     EmpParseInfDatabase
 * Callees:
 *     CmpGetSectionLineIndex
 *     EmpInfParseGetSectionLineCount
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchCopyA
 */

__int64 __fastcall EmpParseStrings(__int64 ***a1)
{
  NTSTATUS v2; // ebx
  unsigned int SectionLineCount; // eax
  unsigned int v4; // esi
  _BYTE *v5; // rdi
  unsigned int v6; // edi
  const char *SectionLineIndex; // rax
  const char *v8; // r14
  __int64 v9; // rdx
  char *Pool2; // rax
  __int64 v11; // rdx
  __int64 v12; // r10
  __int64 v13; // r11
  _QWORD *v15; // rcx
  __int64 v16; // r8
  signed __int64 v17; // rdx

  v2 = 0;
  SectionLineCount = EmpInfParseGetSectionLineCount(a1, "Strings");
  v4 = SectionLineCount;
  if ( !SectionLineCount )
  {
    return (unsigned int)v2;
  }
  v5 = EmpStringTable;
  if ( !EmpStringTable )
  {
    EmpStringTable = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * SectionLineCount, 'tiME');
    if ( EmpStringTable )
    {
      goto LABEL_4;
    }
    return (unsigned int)-1073741670;
  }
  EmpStringTable = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (SectionLineCount + EmpNumberOfStrings), 'tiME');
  v15 = EmpStringTable;
  if ( !EmpStringTable )
  {
    return (unsigned int)-1073741670;
  }
  if ( EmpNumberOfStrings )
  {
    v16 = (unsigned int)EmpNumberOfStrings;
    v17 = v5 - (_BYTE *)EmpStringTable;
    do
    {
      *v15 = *(_QWORD *)((char *)v15 + v17);
      ++v15;
      --v16;
    }
    while ( v16 );
  }
  ExFreePoolWithTag(v5, 'tiME');
LABEL_4:
  v6 = 0;
  while ( v6 < v4 )
  {
    SectionLineIndex = CmpGetSectionLineIndex(a1, "Strings", v6, 0);
    v8 = SectionLineIndex;
    if ( SectionLineIndex )
    {
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( SectionLineIndex[v9] );
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v9 + 1, 'tiME');
      *((_QWORD *)EmpStringTable + (unsigned int)EmpNumberOfStrings) = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( v8[v11] );
      v2 = RtlStringCchCopyA(Pool2, v11 + 1, v8);
      if ( v2 < 0 )
      {
        ExFreePoolWithTag(*(PVOID *)(v13 + 8 * v12), 'tiME');
        v2 = 0;
      }
      else
      {
        ++EmpNumberOfStrings;
      }
      ++v6;
    }
  }
  return (unsigned int)v2;
}
