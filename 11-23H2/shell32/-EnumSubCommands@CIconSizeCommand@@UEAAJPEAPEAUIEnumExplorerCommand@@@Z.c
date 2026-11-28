/*
 * XREFs of ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180013E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180011698 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     CreateInstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM_ @ 0x180013D28 (CreateInstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM_.c)
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______ @ 0x180050B9C (CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_Pol.c)
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconSizeCommand::EnumSubCommands(CIconSizeCommand *this, struct IEnumExplorerCommand **a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  unsigned int v6; // esi
  _OWORD *v7; // rdi
  void *v8; // rcx
  _OWORD v10[2]; // [rsp+20h] [rbp-40h] BYREF
  char *v11; // [rsp+40h] [rbp-20h]
  void *p; // [rsp+48h] [rbp-18h] BYREF
  HDPA hdpa; // [rsp+50h] [rbp-10h] BYREF

  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8) )
  {
    v5 = 0;
    v11 = (char *)this - 16;
    v6 = 0;
    v7 = &unk_1806E4120;
    while ( 1 )
    {
      if ( v5 < 0 )
        goto LABEL_12;
      p = 0LL;
      v10[0] = *v7;
      v10[1] = v7[1];
      v5 = CreateInstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM_(
             (struct FOLDERVIEWMODE_PARAM *)v10,
             v4,
             &p);
      if ( v5 < 0 )
        goto LABEL_16;
      if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, p) == -1 )
        break;
      v5 = 0;
      v8 = 0LL;
      p = 0LL;
LABEL_7:
      if ( v8 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      ++v6;
      v7 += 2;
      if ( v6 >= 8 )
      {
        if ( v5 >= 0 )
        {
          p = &hdpa;
          v5 = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______(
                 &p,
                 v4,
                 a2);
        }
        goto LABEL_12;
      }
    }
    v5 = -2147024882;
LABEL_16:
    v8 = p;
    goto LABEL_7;
  }
  v5 = -2147024882;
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
  return (unsigned int)v5;
}
