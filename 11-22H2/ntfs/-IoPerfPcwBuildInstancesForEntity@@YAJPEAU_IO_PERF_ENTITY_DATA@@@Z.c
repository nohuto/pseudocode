/*
 * XREFs of ?IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C02B0B3C
 * Callers:
 *     ?IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1C02B0EAC (-IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 *     ?IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1C02B0FF8 (-IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 *     ?IoPerfPcwEnumerateInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1C02B1130 (-IoPerfPcwEnumerateInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     RtlUnicodeStringPrintf @ 0x1C003DAD8 (RtlUnicodeStringPrintf.c)
 *     ?IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C02B0A60 (-IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

NTSTATUS __fastcall IoPerfPcwBuildInstancesForEntity(struct _IO_PERF_ENTITY_DATA *a1)
{
  __int64 v1; // r13
  NTSTATUS result; // eax
  UNICODE_STRING *v4; // rsi
  PVOID v5; // rax
  __int64 i; // rdi
  _UNICODE_STRING *PoolWithTag; // rax
  _UNICODE_STRING *v8; // rdi
  int v9; // ecx
  _UNICODE_STRING **v10; // rax
  unsigned __int16 v11; // r15
  __int64 v12; // r12
  __int64 v13; // rdi
  __int64 v14; // rcx
  _WORD *v15; // rax
  unsigned __int16 v16; // r14
  PVOID v17; // rax
  _UNICODE_STRING *v18; // rcx
  int v19; // eax
  UNICODE_STRING String1; // [rsp+30h] [rbp-10h] BYREF
  char v21; // [rsp+78h] [rbp+38h] BYREF

  v1 = (unsigned __int16)dword_1C00ACED8;
  String1 = 0LL;
  v21 = 0;
  result = ((__int64 (__fastcall *)(struct _IO_PERF_ENTITY_DATA *, UNICODE_STRING *, char *))qword_1C00ACFB0)(
             a1,
             &String1,
             &v21);
  if ( result >= 0 && String1.Length && String1.Buffer )
  {
    v4 = (UNICODE_STRING *)((char *)a1 + 136);
    if ( RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)((char *)a1 + 136), 1u) )
    {
      if ( v21 )
        RtlFreeUnicodeString(&String1);
      if ( *((_BYTE *)a1 + 152) )
        return 0;
    }
    else
    {
      *((_BYTE *)a1 + 152) = 0;
      RtlFreeUnicodeString((PUNICODE_STRING)((char *)a1 + 136));
      if ( v21 )
        *v4 = String1;
      else
        RtlDuplicateUnicodeString(0, &String1, (PUNICODE_STRING)((char *)a1 + 136));
    }
    if ( *((_QWORD *)a1 + 16)
      || (v5 = ExAllocatePoolWithTag((POOL_TYPE)1025, 456 * v1, Tag), (*((_QWORD *)a1 + 16) = v5) != 0LL) )
    {
      for ( i = qword_1C00ACF88; (__int64 *)i != &qword_1C00ACF88; i = *(_QWORD *)i )
      {
        if ( RtlEqualUnicodeString((PCUNICODE_STRING)((char *)a1 + 136), (PCUNICODE_STRING)(i + 16), 1u) )
        {
          *((_DWORD *)a1 + 27) = *(_DWORD *)(i + 32);
          goto LABEL_24;
        }
      }
      PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)1025, 0x28uLL, Tag);
      v8 = PoolWithTag;
      if ( !PoolWithTag )
        return -1073741670;
      v9 = dword_1C00ACFA4;
      *((_DWORD *)a1 + 27) = dword_1C00ACFA4;
      *(_DWORD *)&PoolWithTag[2].Length = v9;
      result = RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)((char *)a1 + 136), PoolWithTag + 1);
      if ( result < 0 )
        return result;
      v10 = (_UNICODE_STRING **)qword_1C00ACF90;
      if ( *(__int64 **)qword_1C00ACF90 != &qword_1C00ACF88 )
        __fastfail(3u);
      *(_QWORD *)&v8->Length = &qword_1C00ACF88;
      v8->Buffer = (PWCH)v10;
      *v10 = v8;
      qword_1C00ACF90 = (__int64)v8;
LABEL_24:
      v11 = 0;
      if ( !(_WORD)v1 )
      {
LABEL_39:
        if ( *((_DWORD *)a1 + 27) + (int)v1 > (unsigned int)dword_1C00ACFA4 )
          dword_1C00ACFA4 = *((_DWORD *)a1 + 27) + v1;
        *((_BYTE *)a1 + 152) = 1;
        IoPerfPcwAddEntityToCache(a1);
        return 0;
      }
      while ( 1 )
      {
        v12 = *(_QWORD *)(qword_1C00ACED0 + 8LL * v11);
        v13 = *((_QWORD *)a1 + 16) + 456LL * v11;
        if ( !v12 )
          return -1073741811;
        v14 = 0x7FFFFFFFLL;
        v15 = *(_WORD **)(qword_1C00ACED0 + 8LL * v11);
        do
        {
          if ( !*v15 )
            break;
          ++v15;
          --v14;
        }
        while ( v14 );
        result = v14 == 0 ? 0xC000000D : 0;
        if ( !v14 )
          return result;
        v16 = v4->Length + (v14 != 0 ? 2 * (-1 - v14) + 8 : 8);
        if ( !*(_QWORD *)(v13 + 16) )
          goto LABEL_34;
        if ( v16 > *(_WORD *)(v13 + 10) )
          RtlFreeUnicodeString((PUNICODE_STRING)(v13 + 8));
        if ( *(_QWORD *)(v13 + 16) )
        {
          v18 = (_UNICODE_STRING *)(v13 + 8);
        }
        else
        {
LABEL_34:
          v17 = ExAllocatePoolWithTag((POOL_TYPE)1025, v16, Tag);
          if ( !v17 )
            return -1073741670;
          v18 = (_UNICODE_STRING *)(v13 + 8);
          *(_OWORD *)(v13 + 8) = 0LL;
          *(_WORD *)(v13 + 10) = v16;
          *(_QWORD *)(v13 + 16) = v17;
        }
        result = RtlUnicodeStringPrintf(v18, L"%wZ%s%s", (char *)a1 + 136, L" | ", v12);
        if ( result < 0 )
          return result;
        v19 = *((_DWORD *)a1 + 27) + v11++;
        *(_DWORD *)v13 = v19;
        *(_QWORD *)(v13 + 24) = v13 + 40;
        *(_DWORD *)(v13 + 32) = 416;
        if ( v11 >= (unsigned __int16)v1 )
          goto LABEL_39;
      }
    }
    else
    {
      return -1073741670;
    }
  }
  else if ( *((_BYTE *)a1 + 152) )
  {
    return 0;
  }
  return result;
}
