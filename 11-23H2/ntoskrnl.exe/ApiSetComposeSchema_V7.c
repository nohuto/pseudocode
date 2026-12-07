/*
 * XREFs of ApiSetComposeSchema_V7
 * Callers:
 *     ApiSetComposeSchema
 * Callees:
 *     __security_check_cookie
 *     ApiSetCompose_ProcessV7Extension_Phase0
 *     ApiSetCompose_ProcessV7Extension_Phase1
 *     ApiSetCompose_V7_ProcessV6Extension_Phase0
 *     ApiSetCompose_V7_ProcessV6Extension_Phase1
 *     ApiSetIsSchemaSealed
 *     ApiSetSchemaExpander_ExpandSchema
 *     ApiSetSchemaExpander_GetNewSchemaSize
 *     ApiSetSchemaExpander_Initialize
 *     ApiSetSchemaExpander_MigrateSchemaData
 *     ApiSetValidateSchemaElements_V7
 *     ApiSetValidateSchemaFormat
 *     ApiSetValidateSchemaFormat_V7
 *     ApiSetValidateSchemaHeader_V7
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 */

__int64 __fastcall ApiSetComposeSchema_V7(__int64 *a1, unsigned int *a2, _DWORD *a3, unsigned int a4)
{
  unsigned int *v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  int v11; // eax
  int v12; // ebx
  unsigned int NewSchemaSize; // r15d
  char *Pool2; // rax
  _DWORD *v15; // rdi
  _BYTE *v16; // r14
  int v17; // eax
  _QWORD v18[32]; // [rsp+20h] [rbp-E0h] BYREF

  if ( ApiSetIsSchemaSealed(*a1)
    || *(_BYTE *)v9 != 7 && (*(_DWORD *)v9 != 6 || (*(_DWORD *)(v9 + 8) & 4) == 0 || *(_BYTE *)(v9 + 28) != 7) )
  {
    return 3221225485LL;
  }
  result = ApiSetValidateSchemaFormat_V7(v9, *v8);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( *a3 != 6 && *(_BYTE *)a3 != 7 )
  {
    return 3221225485LL;
  }
  result = ApiSetValidateSchemaFormat((__int64)a3, a4);
  if ( (int)result >= 0 )
  {
    memset(v18, 0, 0xF8uLL);
    ApiSetSchemaExpander_Initialize((_DWORD *)*a1, (__int64)a3, (__int64)v18);
    if ( *(_BYTE *)a3 == 7 )
    {
      v11 = ApiSetCompose_ProcessV7Extension_Phase0((__int64)a3, (__int64)v18);
    }
    else
    {
      v11 = ApiSetCompose_V7_ProcessV6Extension_Phase0((__int64)a3, (__int64)v18);
    }
    v12 = v11;
    if ( v11 >= 0 )
    {
      NewSchemaSize = ApiSetSchemaExpander_GetNewSchemaSize((__int64)v18);
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, NewSchemaSize, 'hcSA');
      v15 = Pool2;
      if ( Pool2 )
      {
        v16 = Pool2 + 28;
        v18[4] = Pool2 + 28;
        v18[5] = Pool2;
        if ( !LOBYTE(v18[2]) )
        {
          v18[4] = Pool2;
        }
        ApiSetSchemaExpander_ExpandSchema((__int64)v18, NewSchemaSize);
        if ( *v15 != 6 || (v15[2] & 4) == 0 || *v16 != 7 )
        {
          v16 = v15;
        }
        v12 = ApiSetValidateSchemaHeader_V7((__int64)v16, NewSchemaSize);
        if ( v12 < 0
          || (ApiSetSchemaExpander_MigrateSchemaData((__int64)v18),
              v12 = ApiSetValidateSchemaElements_V7((__int64)v16),
              v12 < 0)
          || ((++LODWORD(v18[0]), *(_BYTE *)a3 != 7)
            ? (v17 = ApiSetCompose_V7_ProcessV6Extension_Phase1((__int64)a3, (__int64)v18))
            : (v17 = ApiSetCompose_ProcessV7Extension_Phase1((__int64)a3, (__int64)v18)),
              (v12 = v17, v17 < 0) || (v12 = ApiSetValidateSchemaFormat_V7((__int64)v15, NewSchemaSize), v12 < 0)) )
        {
          ExFreePoolWithTag(v15, 0);
        }
        else
        {
          ExFreePoolWithTag((PVOID)*a1, 0);
          *a1 = (__int64)v15;
          *a2 = NewSchemaSize;
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    return (unsigned int)v12;
  }
  return result;
}
