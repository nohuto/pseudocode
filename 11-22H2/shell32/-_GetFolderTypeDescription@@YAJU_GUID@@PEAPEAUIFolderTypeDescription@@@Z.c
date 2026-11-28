/*
 * XREFs of ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x180033BA8
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180033A20 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800340C0 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x18003495C (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetFolderTypeDescription(struct _GUID *a1, struct IFolderTypeDescription **a2)
{
  CByteHashTable *v3; // rbx
  struct IFolderTypeDescription *v5; // rcx
  __int64 *v6; // rdx
  int *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rax
  int ValueWorker; // eax
  int v11; // ebx
  size_t Size; // [rsp+28h] [rbp-20h]
  unsigned __int8 v14[24]; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = g_pftdCache;
  if ( g_pftdCache )
  {
    v5 = 0LL;
    *(_QWORD *)v14 = 0LL;
    if ( *((_QWORD *)g_pftdCache + 2) )
    {
      v6 = *(__int64 **)(*((_QWORD *)v3 + 2)
                       + 8LL
                       * CByteHashTable::_CalculateHashKey(
                           g_pftdCache,
                           (const unsigned __int8 *)a1,
                           0x10u,
                           *((_DWORD *)g_pftdCache + 3)));
      if ( v6 )
      {
        v8 = *((unsigned int *)v3 + 8);
        do
        {
          if ( *((_DWORD *)v6 + 2) == 16 )
          {
            v9 = *(_QWORD *)&a1->Data1 - *(__int64 *)((char *)v6 + v8);
            if ( *(_QWORD *)&a1->Data1 == *(__int64 *)((char *)v6 + v8) )
              v9 = *(_QWORD *)a1->Data4 - *(__int64 *)((char *)v6 + v8 + 8);
            if ( !v9 )
              break;
          }
          v6 = (__int64 *)*v6;
        }
        while ( v6 );
      }
      LODWORD(Size) = 8;
      ValueWorker = CByteHashTable::_GetValueWorker(v3, (struct CByteHashTable::BHASHENTRY *)v6, 0LL, v7, v14, Size);
      v5 = *(struct IFolderTypeDescription **)v14;
      v11 = ValueWorker;
    }
    else
    {
      v11 = -2147467259;
    }
    if ( v11 >= 0 )
    {
      *a2 = v5;
      (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v11;
}
