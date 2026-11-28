/*
 * XREFs of ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180010360
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM_ @ 0x1800109A0 (CreateInstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM_.c)
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______ @ 0x180050AFC (CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_Pol.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800771C4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconSizeCommand::EnumSubCommands(CIconSizeCommand *this, struct IEnumExplorerCommand **a2)
{
  int InstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM; // ebx
  unsigned int v5; // esi
  _OWORD *v6; // rdi
  __int64 v7; // rdx
  void *v8; // rcx
  _OWORD v10[2]; // [rsp+20h] [rbp-40h] BYREF
  char *v11; // [rsp+40h] [rbp-20h]
  void *p; // [rsp+48h] [rbp-18h] BYREF
  HDPA hdpa; // [rsp+50h] [rbp-10h] BYREF

  hdpa = 0LL;
  if ( (unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8LL) )
  {
    InstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM = 0;
    v11 = (char *)this - 16;
    v5 = 0;
    v6 = &unk_1806E3ED0;
    while ( 1 )
    {
      if ( InstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM < 0 )
        goto LABEL_12;
      p = 0LL;
      v10[0] = *v6;
      v10[1] = v6[1];
      InstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM = CreateInstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM_((struct FOLDERVIEWMODE_PARAM *)v10);
      if ( InstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM < 0 )
        goto LABEL_16;
      if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, p) == -1 )
        break;
      InstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM = 0;
      v8 = 0LL;
      p = 0LL;
LABEL_7:
      if ( v8 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      ++v5;
      v6 += 2;
      if ( v5 >= 8 )
      {
        if ( InstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM >= 0 )
        {
          p = &hdpa;
          InstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______(
                                                                            &p,
                                                                            v7,
                                                                            a2);
        }
        goto LABEL_12;
      }
    }
    InstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM = -2147024882;
LABEL_16:
    v8 = p;
    goto LABEL_7;
  }
  InstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM = -2147024882;
LABEL_12:
  if ( hdpa )
  {
    DPA_DestroyCallback(
      hdpa,
      CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::_StandardDestroyCB,
      0LL);
    hdpa = 0LL;
    DPA_Destroy(0LL);
  }
  return (unsigned int)InstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM;
}
