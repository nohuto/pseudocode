/*
 * XREFs of ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18006B040
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180061040 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800CD6C4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall ILCompareHiddenStackData(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  unsigned int v6; // r9d
  GUID v8; // xmm0
  GUID v9; // xmm0
  GUID v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+30h] [rbp-18h]

  v4 = ILFindHiddenIDOn(a1, 3203334163LL);
  v5 = ILFindHiddenIDOn(a2, 3203334163LL);
  v6 = 0;
  if ( v4 )
  {
    if ( v5 )
    {
      return (unsigned int)ILCompareHidden(a1, a2, 0xBEEF0013);
    }
    else
    {
      v8 = *(GUID *)(v4 + 12);
      v11 = *(_DWORD *)(v4 + 28);
      v10 = v8;
      LOBYTE(v6) = (unsigned int)operator==(&v10, &PKEY_Null.fmtid) == 0;
    }
  }
  else if ( v5 )
  {
    v9 = *(GUID *)(v5 + 12);
    v11 = *(_DWORD *)(v5 + 28);
    v10 = v9;
    return (unsigned int)((unsigned int)operator==(&v10, &PKEY_Null.fmtid) != 0) - 1;
  }
  return v6;
}
