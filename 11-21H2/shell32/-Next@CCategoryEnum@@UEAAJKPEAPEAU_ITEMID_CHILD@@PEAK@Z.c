/*
 * XREFs of ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1802FCDA0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5794 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802FD834 (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncludeCategory@CCategoryEnum@@AEAAHH@Z @ 0x1802FDE2C (-_IncludeCategory@CCategoryEnum@@AEAAHH@Z.c)
 */

__int64 __fastcall CCategoryEnum::Next(CCategoryEnum *this, int a2, LPVOID *a3, unsigned int *a4)
{
  __int64 v4; // rbx
  unsigned int *v5; // r14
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
  int v19; // eax
  __int64 v22; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0LL;
  v5 = a4;
  IDList = 1;
  if ( (*((_BYTE *)this + 92) & 0x20) != 0 && (v10 = (int *)*((_QWORD *)this + 20)) != 0LL )
    v11 = *v10;
  else
    v11 = 0;
  do
  {
    v12 = a2 == (_DWORD)v4;
    if ( a2 == (_DWORD)v4 )
      goto LABEL_28;
    v13 = *((_DWORD *)this + 42);
    if ( v13 >= v11 )
      break;
    if ( (unsigned int)CCategoryEnum::_IncludeCategory(this, v13) )
    {
      IDList = CCategoryEnum::_CreateIDList(this, *((_DWORD *)this + 42), (struct _ITEMID_CHILD **)&a3[v4], 0LL);
      if ( IDList >= 0 )
        v4 = (unsigned int)(v4 + 1);
    }
    ++*((_DWORD *)this + 42);
  }
  while ( IDList >= 0 );
  if ( IDList < 0 )
  {
LABEL_24:
    if ( (_DWORD)v4 )
    {
      do
      {
        CoTaskMemFree(*a3++);
        --v4;
      }
      while ( v4 );
    }
    LODWORD(v4) = 0;
    goto LABEL_30;
  }
  v12 = a2 == (_DWORD)v4;
  if ( a2 != (_DWORD)v4 )
  {
    v14 = (int *)*((_QWORD *)this + 27);
    v15 = *((_DWORD *)this + 42) - v11;
    if ( v14 )
      v16 = *v14;
    else
      v16 = 0;
    do
    {
      if ( a2 == (_DWORD)v4 || v15 >= v16 )
        break;
      ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 27), v15);
      IDList = (*(__int64 (__fastcall **)(_QWORD, PVOID, __int64 *))(**((_QWORD **)this + 6) + 32LL))(
                 *((_QWORD *)this + 6),
                 ItemPtr,
                 &v22);
      if ( IDList >= 0 )
      {
        v18 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
        IDList = SHILCloneFirst(v18, (struct _ITEMID_CHILD **)&a3[v4]);
        if ( IDList >= 0 )
          v4 = (unsigned int)(v4 + 1);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      ++v15;
    }
    while ( IDList >= 0 );
    v19 = v15 + v11;
    v5 = a4;
    *((_DWORD *)this + 42) = v19;
    if ( IDList < 0 )
      goto LABEL_24;
    v12 = a2 == (_DWORD)v4;
  }
LABEL_28:
  if ( !v12 )
    IDList = 1;
LABEL_30:
  if ( v5 )
    *v5 = v4;
  return (unsigned int)IDList;
}
