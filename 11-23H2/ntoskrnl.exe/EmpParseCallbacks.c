/*
 * XREFs of EmpParseCallbacks
 * Callers:
 *     EmpParseInfDatabase
 * Callees:
 *     __security_check_cookie
 *     CmpGetKeyName
 *     CmpGetSectionLineIndex
 *     CmpGetSectionLineIndexValueCount
 *     EmpInfParseGetGuidFromName
 *     EmpInfParseGetSectionLineCount
 *     EmpSearchCallbackDatabase
 *     EmpSearchEntryDatabase
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     strtoul
 */

__int64 __fastcall EmpParseCallbacks(__int64 ***a1)
{
  unsigned int v2; // esi
  int GuidFromName; // ebx
  unsigned int SectionLineCount; // r12d
  const char *KeyName; // rbx
  unsigned int SectionLineIndexValueCount; // eax
  unsigned int v7; // r15d
  GUID *Pool2; // rax
  GUID *v9; // rdi
  GUID *v10; // rcx
  const char *SectionLineIndex; // rax
  const char *v12; // rax
  unsigned int v13; // r14d
  const char *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rcx
  GUID v18; // [rsp+20h] [rbp-48h] BYREF

  v18 = 0LL;
  v2 = 0;
  GuidFromName = 0;
  SectionLineCount = EmpInfParseGetSectionLineCount(a1, "CallbackDef");
  if ( SectionLineCount )
  {
    while ( 1 )
    {
      KeyName = (const char *)CmpGetKeyName(a1, "CallbackDef", v2);
      if ( !KeyName )
      {
        return 0;
      }
      SectionLineIndexValueCount = CmpGetSectionLineIndexValueCount(a1, "CallbackDef", v2);
      v7 = SectionLineIndexValueCount;
      if ( SectionLineIndexValueCount < 2 )
      {
        goto LABEL_19;
      }
      Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, (int)(8 * SectionLineIndexValueCount + 56), 'tiME');
      v9 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      GuidFromName = EmpInfParseGetGuidFromName(a1, "CallbackGuidDef", KeyName, Pool2);
      v10 = v9;
      if ( GuidFromName < 0 || EmpSearchCallbackDatabase(v9) )
      {
        goto LABEL_18;
      }
      v9[4].Data1 = v7 - 2;
      SectionLineIndex = CmpGetSectionLineIndex(a1, "CallbackDef", v2, 0);
      if ( !SectionLineIndex )
      {
        goto LABEL_17;
      }
      *(_DWORD *)v9[3].Data4 = strtoul(SectionLineIndex, 0LL, 10);
      v12 = CmpGetSectionLineIndex(a1, "CallbackDef", v2, 1u);
      if ( !v12 )
      {
        goto LABEL_17;
      }
      v13 = 2;
      *(_DWORD *)&v9[3].Data4[4] = strtoul(v12, 0LL, 10);
      if ( v7 > 2 )
      {
        break;
      }
LABEL_10:
      *(_QWORD *)&v9[3].Data1 = 0LL;
      *(_QWORD *)&v9[1].Data1 = 0LL;
      *(_DWORD *)v9[1].Data4 = 0;
      *(_QWORD *)&v9[2].Data1 = 0LL;
      ++EmpNumberOfCallbacks;
      *(_QWORD *)v9[2].Data4 = EmpCallbackListHead;
      EmpCallbackListHead = (__int64)v9[2].Data4;
LABEL_11:
      if ( ++v2 >= SectionLineCount )
      {
        return (unsigned int)GuidFromName;
      }
    }
    while ( 1 )
    {
      v15 = CmpGetSectionLineIndex(a1, "CallbackDef", v2, v13);
      GuidFromName = EmpInfParseGetGuidFromName(a1, "EntryTypeGuidDef", v15, &v18);
      if ( GuidFromName < 0 )
      {
        break;
      }
      v16 = EmpSearchEntryDatabase(&v18);
      if ( !v16 )
      {
        break;
      }
      v17 = v13 - 2;
      ++v13;
      *(_QWORD *)&v9[4].Data4[8 * v17] = v16;
      if ( v13 >= v7 )
      {
        goto LABEL_10;
      }
    }
LABEL_17:
    v10 = v9;
LABEL_18:
    ExFreePoolWithTag(v10, 'tiME');
LABEL_19:
    GuidFromName = 0;
    goto LABEL_11;
  }
  return (unsigned int)GuidFromName;
}
