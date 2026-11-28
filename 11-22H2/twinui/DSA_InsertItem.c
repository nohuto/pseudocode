/*
 * XREFs of DSA_InsertItem @ 0x180063E40
 * Callers:
 *     ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1800698F0 (-AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x1802FFE30 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x180301740 (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180307970 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1803FE53C (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     memmove_0 @ 0x18009C8CB (memmove_0.c)
 */

int __stdcall DSA_InsertItem(HDSA hdsa, int i, const void *pitem)
{
  int v4; // ebp
  int v6; // eax
  signed int v7; // esi
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned __int64 v10; // rbx
  void *v11; // r14
  HANDLE ProcessHeap; // rcx
  unsigned __int128 v13; // rax
  LPVOID v14; // rax
  int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // esi
  unsigned int v18; // ecx

  v4 = i;
  if ( i < 0 )
    return -1;
  v6 = *(_DWORD *)hdsa;
  if ( i > *(_DWORD *)hdsa )
    v4 = *(_DWORD *)hdsa;
  v7 = v6 + 1;
  if ( v6 + 1 < 0 )
    return -1;
  v8 = *((_DWORD *)hdsa + 4);
  if ( v7 > v8 )
  {
    v9 = *((_DWORD *)hdsa + 6) + v8;
    if ( v7 <= v9 )
      v7 = v9;
    if ( v7 <= 0 || v7 >= 0x7FFFFFFFu / *((_DWORD *)hdsa + 5) )
      return -1;
    v10 = *((unsigned int *)hdsa + 5);
    v11 = (void *)*((_QWORD *)hdsa + 1);
    ProcessHeap = GetProcessHeap();
    v13 = v10 * (unsigned __int128)(unsigned __int64)v7;
    if ( is_mul_ok(v10, v7)
      && (v11
        ? (v14 = HeapReAlloc(ProcessHeap, DWORD2(v13), v11, v10 * v7))
        : (v14 = HeapAlloc(ProcessHeap, DWORD2(v13), v10 * v7)),
          v14) )
    {
      *((_QWORD *)hdsa + 1) = v14;
      v15 = 1;
      v16 = *((_DWORD *)hdsa + 6);
      *((_DWORD *)hdsa + 4) = v7;
      v17 = (unsigned int)v7 >> 2;
      if ( v16 <= v17 )
        v16 = v17;
      *((_DWORD *)hdsa + 6) = v16;
    }
    else
    {
      v15 = 0;
    }
    if ( !v15 )
      return -1;
  }
  if ( v4 < *(_DWORD *)hdsa )
    memmove_0(
      (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * (v4 + 1))),
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(v4 * *((_DWORD *)hdsa + 5))),
      (unsigned int)(*((_DWORD *)hdsa + 5) * (*(_DWORD *)hdsa - v4)));
  v18 = *((_DWORD *)hdsa + 5);
  ++*(_DWORD *)hdsa;
  memmove_0((void *)(*((_QWORD *)hdsa + 1) + v4 * v18), pitem, v18);
  return v4;
}
