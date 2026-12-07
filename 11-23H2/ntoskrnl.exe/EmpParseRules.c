/*
 * XREFs of EmpParseRules
 * Callers:
 *     EmpParseInfDatabase
 * Callees:
 *     __security_check_cookie
 *     CmpGetKeyName
 *     CmpGetSectionLineIndex
 *     CmpGetSectionLineIndexValueCount
 *     EmpInfParseGetGuidFromName
 *     EmpInfParseGetSectionLineCount
 *     EmpInfParseSearchDependencyList
 *     EmpParseRuleExpression
 *     EmpSearchEntryDatabase
 *     EmpSearchRuleDatabase
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     strtoul
 */

__int64 __fastcall EmpParseRules(__int64 ***a1)
{
  unsigned int v2; // ebp
  int GuidFromName; // edi
  unsigned int SectionLineCount; // r13d
  const char *KeyName; // r12
  _QWORD *Pool2; // rax
  __int64 v7; // rbx
  GUID *v8; // r9
  _QWORD *v9; // rax
  void *v10; // rcx
  const char *SectionLineIndex; // rax
  const char *v12; // rax
  unsigned int SectionLineIndexValueCount; // eax
  __int64 v14; // r9
  unsigned int v15; // esi
  bool v16; // zf
  unsigned int v17; // eax
  PVOID v19; // rax
  unsigned int v20; // edi
  const char *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // r14
  _QWORD *v24; // rax
  __int64 i; // rdi
  void *v26; // rcx
  unsigned int v27; // eax
  __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rdx
  _QWORD *v31; // rax
  __int64 v32; // rdx
  _QWORD *v33; // rax
  GUID v34; // [rsp+20h] [rbp-48h] BYREF

  v34 = 0LL;
  v2 = 0;
  GuidFromName = 0;
  SectionLineCount = EmpInfParseGetSectionLineCount(a1, "RuleDef");
  if ( SectionLineCount )
  {
    do
    {
      KeyName = (const char *)CmpGetKeyName(a1, "RuleDef", v2);
      if ( !KeyName )
      {
        return 0;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x68uLL, 'tiME');
      v7 = (__int64)Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      Pool2[7] = 0LL;
      Pool2[8] = 0LL;
      v8 = (GUID *)Pool2;
      Pool2[9] = 0LL;
      Pool2[4] = 0LL;
      *((_DWORD *)Pool2 + 4) = 1;
      *((_BYTE *)Pool2 + 20) = 0;
      v9 = Pool2 + 10;
      v9[1] = v9;
      *v9 = v9;
      *(_DWORD *)(v7 + 48) = 0;
      *(_DWORD *)(v7 + 40) = 0;
      GuidFromName = EmpInfParseGetGuidFromName(a1, "RuleNameGuidDef", KeyName, v8);
      v10 = (void *)v7;
      if ( GuidFromName < 0 || EmpSearchRuleDatabase((_QWORD *)v7) )
      {
        ExFreePoolWithTag(v10, 'tiME');
      }
      else
      {
        SectionLineIndex = CmpGetSectionLineIndex(a1, "RuleDef", v2, 0);
        if ( !SectionLineIndex )
        {
          goto LABEL_27;
        }
        *(_DWORD *)(v7 + 40) = strtoul(SectionLineIndex, 0LL, 10);
        v12 = CmpGetSectionLineIndex(a1, "RuleDef", v2, 1u);
        if ( !v12 )
        {
          goto LABEL_27;
        }
        *(_DWORD *)(v7 + 44) = strtoul(v12, 0LL, 10);
        SectionLineIndexValueCount = CmpGetSectionLineIndexValueCount(a1, "RuleDef", v2);
        v15 = SectionLineIndexValueCount;
        if ( SectionLineIndexValueCount < 2 )
        {
          goto LABEL_27;
        }
        v16 = SectionLineIndexValueCount == 2;
        v17 = SectionLineIndexValueCount - 2;
        *(_DWORD *)(v7 + 48) = v17;
        if ( !v16 )
        {
          v19 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v17, 'tiME');
          *(_QWORD *)(v7 + 56) = v19;
          if ( !v19 )
          {
            ExFreePoolWithTag((PVOID)v7, 'tiME');
            return (unsigned int)-1073741670;
          }
          v20 = 2;
          if ( v15 > 2 )
          {
            while ( 1 )
            {
              v21 = CmpGetSectionLineIndex(a1, "RuleDef", v2, v20);
              if ( EmpInfParseGetGuidFromName(a1, "EntryTypeGuidDef", v21, &v34) < 0 )
              {
                break;
              }
              v22 = EmpSearchEntryDatabase(&v34);
              if ( !v22 )
              {
                break;
              }
              v23 = v22 + 9;
              *(_QWORD *)(*(_QWORD *)(v7 + 56) + 8LL * (v20 - 2)) = v22;
              if ( !EmpInfParseSearchDependencyList((_QWORD **)v22 + 9, v7) )
              {
                v24 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'tiME');
                if ( !v24 )
                {
                  break;
                }
                *v24 = v7;
                v24[1] = *v23;
                *v23 = v24 + 1;
              }
              if ( ++v20 >= v15 )
              {
                goto LABEL_10;
              }
            }
            v27 = v20 - 2;
            if ( v20 != 2 )
            {
              v28 = 0LL;
              v29 = v27;
              do
              {
                v30 = *(_QWORD *)(v28 + *(_QWORD *)(v7 + 56));
                v31 = *(_QWORD **)(v30 + 72);
                if ( *(v31 - 1) == v7 )
                {
                  if ( v31 )
                  {
                    *(_QWORD *)(v30 + 72) = *v31;
                  }
                  ExFreePoolWithTag(v31 - 1, 'tiME');
                }
                v28 += 8LL;
                --v29;
              }
              while ( v29 );
            }
            goto LABEL_25;
          }
        }
LABEL_10:
        GuidFromName = EmpParseRuleExpression(a1, KeyName, v7, v14);
        if ( GuidFromName < 0 )
        {
          for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v7 + 48); i = (unsigned int)(i + 1) )
          {
            v32 = *(_QWORD *)(*(_QWORD *)(v7 + 56) + 8 * i);
            v33 = *(_QWORD **)(v32 + 72);
            if ( *(v33 - 1) == v7 )
            {
              if ( v33 )
              {
                *(_QWORD *)(v32 + 72) = *v33;
              }
              ExFreePoolWithTag(v33 - 1, 'tiME');
            }
          }
LABEL_25:
          v26 = *(void **)(v7 + 56);
          if ( v26 )
          {
            ExFreePoolWithTag(v26, 'tiME');
          }
LABEL_27:
          ExFreePoolWithTag((PVOID)v7, 'tiME');
          GuidFromName = 0;
          goto LABEL_12;
        }
        ++EmpNumberOfRules;
        *(_QWORD *)(v7 + 24) = EmpRuleListHead;
        EmpRuleListHead = v7 + 24;
      }
LABEL_12:
      ++v2;
    }
    while ( v2 < SectionLineCount );
  }
  return (unsigned int)GuidFromName;
}
