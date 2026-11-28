/*
 * XREFs of ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1802FCBA0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D05F0 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802FD834 (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncludeCategory@CCategoryEnum@@AEAAHH@Z @ 0x1802FDE2C (-_IncludeCategory@CCategoryEnum@@AEAAHH@Z.c)
 */

__int64 __fastcall CCategoryEnum::Next(CCategoryEnum *this, int a2, LPVOID *a3, unsigned int *a4)
{
  __int64 v5; // rbx
  unsigned int *v6; // r13
  int IDList; // edi
  int *v10; // rax
  int v11; // ebp
  bool v12; // zf
  int v13; // edx
  int *v14; // rax
  int v15; // r14d
  int v16; // r13d
  PVOID ItemPtr; // rax
  const ITEMIDLIST *v18; // rax
  __int64 v21; // [rsp+28h] [rbp-50h] BYREF

  v5 = 0LL;
  v6 = a4;
  IDList = 1;
  if ( (*((_BYTE *)this + 84) & 0x20) != 0 && (v10 = (int *)*((_QWORD *)this + 19)) != 0LL )
    v11 = *v10;
  else
    v11 = 0;
  do
  {
    v12 = a2 == (_DWORD)v5;
    if ( a2 == (_DWORD)v5 )
      goto LABEL_28;
    v13 = *((_DWORD *)this + 40);
    if ( v13 >= v11 )
      break;
    if ( (unsigned int)CCategoryEnum::_IncludeCategory((CCategoryEnum *)((char *)this - 8), v13) )
    {
      IDList = CCategoryEnum::_CreateIDList(
                 (CCategoryEnum *)((char *)this - 8),
                 *((_DWORD *)this + 40),
                 0LL,
                 (struct _ITEMIDLIST_ABSOLUTE **)&a3[v5]);
      if ( IDList >= 0 )
        v5 = (unsigned int)(v5 + 1);
    }
    ++*((_DWORD *)this + 40);
  }
  while ( IDList >= 0 );
  if ( IDList < 0 )
  {
LABEL_24:
    if ( (_DWORD)v5 )
    {
      do
      {
        CoTaskMemFree(*a3++);
        --v5;
      }
      while ( v5 );
    }
    LODWORD(v5) = 0;
    goto LABEL_30;
  }
  v12 = a2 == (_DWORD)v5;
  if ( a2 != (_DWORD)v5 )
  {
    v14 = (int *)*((_QWORD *)this + 26);
    v15 = *((_DWORD *)this + 40) - v11;
    if ( v14 )
      v16 = *v14;
    else
      v16 = 0;
    do
    {
      if ( a2 == (_DWORD)v5 || v15 >= v16 )
        break;
      ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 26), v15);
      IDList = (*(__int64 (__fastcall **)(_QWORD, PVOID, __int64 *))(**((_QWORD **)this + 5) + 32LL))(
                 *((_QWORD *)this + 5),
                 ItemPtr,
                 &v21);
      if ( IDList >= 0 )
      {
        v18 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
        IDList = SHILCombine(*((const ITEMIDLIST **)this + 15), v18, (struct _ITEMIDLIST_ABSOLUTE **)&a3[v5]);
        if ( IDList >= 0 )
          v5 = (unsigned int)(v5 + 1);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      ++v15;
    }
    while ( IDList >= 0 );
    v6 = a4;
    *((_DWORD *)this + 40) = v15 + v11;
    if ( IDList < 0 )
      goto LABEL_24;
    v12 = a2 == (_DWORD)v5;
  }
LABEL_28:
  if ( !v12 )
    IDList = 1;
LABEL_30:
  if ( v6 )
    *v6 = v5;
  return (unsigned int)IDList;
}
