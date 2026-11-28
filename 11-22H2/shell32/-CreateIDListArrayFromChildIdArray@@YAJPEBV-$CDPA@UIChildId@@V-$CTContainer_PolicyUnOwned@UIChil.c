/*
 * XREFs of ?CreateIDListArrayFromChildIdArray@@YAJPEBV?$CDPA@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@PEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x18036A608
 * Callers:
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x18036A390 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateIDListArrayFromChildIdArray(HDPA *a1, _QWORD *a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  _QWORD *v5; // r14
  int *v6; // rax
  signed __int64 v7; // rdi
  int v8; // esi
  _QWORD *v9; // r12
  HDPA *v10; // r14
  signed __int64 i; // r13
  PVOID Ptr; // rax
  void *v14; // [rsp+20h] [rbp-58h] BYREF
  HDPA *v15; // [rsp+28h] [rbp-50h]
  _QWORD *v16; // [rsp+30h] [rbp-48h]

  v3 = 0;
  v16 = a2;
  *a2 = 0LL;
  *a3 = 0;
  v5 = a2;
  v6 = (int *)*a1;
  v15 = a1;
  if ( v6 && (v7 = *v6, (_DWORD)v7) )
  {
    v14 = 0LL;
    if ( is_mul_ok(v7, 8uLL) )
    {
      v8 = CTLocalAllocPolicy::Alloc(a1, 64, 8 * v7, &v14);
      if ( v8 >= 0 )
      {
        v9 = v14;
        if ( (int)v7 > 0 )
        {
          v10 = v15;
          for ( i = 0LL; i < v7; ++i )
          {
            Ptr = DPA_GetPtr(*v10, v3);
            v9[i] = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 24LL))(Ptr);
            ++v3;
          }
          v5 = v16;
        }
        *v5 = v9;
        *a3 = v7;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
