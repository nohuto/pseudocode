/*
 * XREFs of DoesBoundedItemArrayMatchAQS @ 0x18025FA00
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180086BD0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18002F6D8 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateConditionFromFullText @ 0x180164F06 (CreateConditionFromFullText.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x180229DA4 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180257C68 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 */

__int64 __fastcall DoesBoundedItemArrayMatchAQS(
        struct IShellItemArray *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *a5)
{
  int v6; // esi
  int EstimatedCount; // ebx
  unsigned int v8; // eax
  unsigned int v9; // edi
  struct CONDITIONEVALPROPS *v10; // r8
  int v12[4]; // [rsp+30h] [rbp-61h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-51h] BYREF
  int v14; // [rsp+50h] [rbp-41h]
  void *v15; // [rsp+60h] [rbp-31h]
  int v16; // [rsp+78h] [rbp-19h]
  void *v17; // [rsp+90h] [rbp-1h] BYREF
  __int64 v18; // [rsp+98h] [rbp+7h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+Fh] BYREF
  unsigned int i; // [rsp+A8h] [rbp+17h] BYREF

  v6 = 0;
  EstimatedCount = CreateConditionFromFullText(a3, a2, &v19);
  if ( EstimatedCount >= 0 )
  {
    i = 0;
    EstimatedCount = IShellItemArray_GetEstimatedCount(a1, &i);
    if ( EstimatedCount >= 0 )
    {
      v8 = i;
      if ( i )
        v8 = 1;
      v9 = 0;
      for ( i = v8; v9 < v8; v8 = i )
      {
        if ( (int)IShellItemArray_GetItemAt(a1, v9, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v17) >= 0 )
        {
          EstimatedCount = (*(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)v17 + 64LL))(
                             v17,
                             8LL,
                             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                             &v18);
          if ( EstimatedCount >= 0 )
          {
            memset_0(v13, 0, 0x48uLL);
            v12[0] = 0;
            v13[0] = v18;
            v13[1] = v19;
            v15 = v17;
            v14 = 1;
            v16 = 1;
            EstimatedCount = GrepDoesItemMatchCondition((const struct CONDITIONEVALINFO *)v13, v12, v10);
            if ( EstimatedCount >= 0 )
            {
              v6 = v12[0];
              v9 = i;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        }
        ++v9;
        if ( EstimatedCount < 0 )
          break;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  *a5 = v6;
  return (unsigned int)EstimatedCount;
}
