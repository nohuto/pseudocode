/*
 * XREFs of ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800EB160
 * Callers:
 *     <none>
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800D62C0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800E3D40 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

int __fastcall ILCompareHiddenStackData(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v4; // rbx
  unsigned __int16 *v5; // r9
  int result; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-28h]
  __int128 v10; // [rsp+20h] [rbp-28h]

  v4 = ILFindHiddenIDOn(a1, -1091633133);
  v5 = ILFindHiddenIDOn(a2, -1091633133);
  result = 0;
  if ( v4 )
  {
    if ( v5 )
    {
      return ILCompareHidden(a1, a2, -1091633133);
    }
    else
    {
      v9 = *(_OWORD *)(v4 + 6);
      if ( *((_DWORD *)v4 + 7) )
        return 1;
      v7 = v9 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( (_QWORD)v9 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v7 = *((_QWORD *)&v9 + 1) - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( v7 )
        return 1;
    }
  }
  else if ( v5 )
  {
    v10 = *(_OWORD *)(v5 + 6);
    if ( *((_DWORD *)v5 + 7) )
      return -1;
    v8 = v10 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( (_QWORD)v10 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v8 = *((_QWORD *)&v10 + 1) - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( v8 )
      return -1;
  }
  return result;
}
