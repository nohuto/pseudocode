/*
 * XREFs of ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x180235674
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x1800B6CA0 (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 * Callees:
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x1800B70FC (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1802222B0 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?_CreateAttribCondition@CDefView@@AEAAJPEAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@AEBU_GUID@@PEAPEAX@Z @ 0x18023843C (-_CreateAttribCondition@CDefView@@AEAAJPEAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@AEBU_G.c)
 *     ShowSuperHidden @ 0x180264354 (ShowSuperHidden.c)
 */

__int64 __fastcall CDefView::_AddEnumFlagsCondition(CDefView *this, HDPA *a2)
{
  int AttribCondition; // ebx
  __int64 v5; // rcx
  char EnumFlags; // di
  __int64 v7; // rcx
  void *v9; // [rsp+30h] [rbp-20h]
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF

  AttribCondition = CoCreateInstance(
                      &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                      0LL,
                      1u,
                      &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                      &ppv);
  if ( AttribCondition >= 0 )
  {
    EnumFlags = CDefView::_GetEnumFlags(this);
    if ( EnumFlags < 0 )
    {
      if ( (unsigned int)ShowSuperHidden() )
      {
LABEL_12:
        if ( (EnumFlags & 0x60) != 0x60 )
        {
          AttribCondition = CDefView::_CreateAttribCondition(v7, ppv, 0x20000000LL, (EnumFlags & 0x20) == 0);
          if ( AttribCondition >= 0 )
          {
            AttribCondition = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(a2, v9);
            if ( AttribCondition >= 0 )
              (*(void (__fastcall **)())(*(_QWORD *)v9 + 8LL))();
            (*(void (__fastcall **)())(*(_QWORD *)v9 + 16LL))();
          }
        }
        goto LABEL_17;
      }
      AttribCondition = CDefView::_CreateAttribCondition(v7, ppv, 528384LL, 1LL);
      if ( AttribCondition < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)AttribCondition;
      }
      AttribCondition = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(a2, v9);
      if ( AttribCondition >= 0 )
        (*(void (__fastcall **)())(*(_QWORD *)v9 + 8LL))();
    }
    else
    {
      AttribCondition = CDefView::_CreateAttribCondition(v5, ppv, 0x80000LL, 1LL);
      if ( AttribCondition < 0 )
        goto LABEL_17;
      AttribCondition = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(a2, v9);
      if ( AttribCondition >= 0 )
        (*(void (__fastcall **)())(*(_QWORD *)v9 + 8LL))();
    }
    (*(void (__fastcall **)())(*(_QWORD *)v9 + 16LL))();
    if ( AttribCondition >= 0 )
      goto LABEL_12;
    goto LABEL_17;
  }
  return (unsigned int)AttribCondition;
}
