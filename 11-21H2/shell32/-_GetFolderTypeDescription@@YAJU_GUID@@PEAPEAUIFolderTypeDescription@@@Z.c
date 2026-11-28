/*
 * XREFs of ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x1800C2034
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800C1B90 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800124E8 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18001E83C (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetFolderTypeDescription(struct _GUID *a1, struct IFolderTypeDescription **a2)
{
  CByteHashTable *v3; // rbx
  __int64 v5; // r11
  struct IFolderTypeDescription *v6; // rcx
  unsigned int v7; // eax
  int *v8; // r9
  __int64 v9; // r11
  __int64 *v10; // rdx
  int ValueWorker; // eax
  int v12; // ebx
  __int64 v14; // rcx
  __int64 v15; // rax
  size_t Size; // [rsp+28h] [rbp-20h]
  unsigned __int8 v17[24]; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = g_pftdCache;
  if ( g_pftdCache )
  {
    v5 = *((_QWORD *)g_pftdCache + 2);
    v6 = 0LL;
    *(_QWORD *)v17 = 0LL;
    if ( v5 )
    {
      if ( *(_QWORD *)g_pftdCache )
      {
        v7 = (*(__int64 (__fastcall **)(struct _GUID *, __int64, _QWORD))g_pftdCache)(
               a1,
               16LL,
               *((unsigned int *)g_pftdCache + 3));
        v9 = *((_QWORD *)v3 + 2);
      }
      else
      {
        v7 = (unsigned int)CalculateZobelHash((unsigned __int8 *)a1, 0x10uLL) % *((_DWORD *)v3 + 3);
      }
      v10 = *(__int64 **)(v9 + 8LL * v7);
      if ( v10 )
      {
        v14 = *((unsigned int *)v3 + 8);
        do
        {
          if ( *((_DWORD *)v10 + 2) == 16 )
          {
            v15 = *(_QWORD *)&a1->Data1 - *(__int64 *)((char *)v10 + v14);
            if ( *(_QWORD *)&a1->Data1 == *(__int64 *)((char *)v10 + v14) )
              v15 = *(_QWORD *)a1->Data4 - *(__int64 *)((char *)v10 + v14 + 8);
            if ( !v15 )
              break;
          }
          v10 = (__int64 *)*v10;
        }
        while ( v10 );
      }
      LODWORD(Size) = 8;
      ValueWorker = CByteHashTable::_GetValueWorker(v3, (struct CByteHashTable::BHASHENTRY *)v10, 0LL, v8, v17, Size);
      v6 = *(struct IFolderTypeDescription **)v17;
      v12 = ValueWorker;
    }
    else
    {
      v12 = -2147467259;
    }
    if ( v12 >= 0 )
    {
      *a2 = v6;
      (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v12;
}
