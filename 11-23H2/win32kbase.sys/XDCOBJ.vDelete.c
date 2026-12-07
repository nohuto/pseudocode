/*
 * XREFs of ?vDelete@XDCOBJ@@QEAAXK@Z
 * Callers:
 *     ?GrepDeleteDCOBJ@@YAHAEAVXDCOBJ@@KPEAH@Z
 * Callees:
 *     ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 *     ??1NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXPEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT@@YAXPEAVLFONT@@@Z
 *     ?FreeDCAttributes@@YAXPEAVDC@@@Z
 *     ?FreeDCAttributesFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@@Z
 *     ?HmgLockObjectForRemoval@@YAPEAXPEAUHOBJ__@@JJHEPEAK@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 *     ?vReleaseRao@DC@@QEAAXXZ
 *     ?vReleaseVis@DC@@QEAAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     DEC_SHARE_REF_CNT
 *     EngSetLastError
 */

void __fastcall XDCOBJ::vDelete(GdiHandleEntryDirectory ****this, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  DC *v7; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  struct PDEV *v14; // rbx
  unsigned __int8 v15; // [rsp+20h] [rbp-18h]
  unsigned int *v16; // [rsp+28h] [rbp-10h]
  GdiHandleEntryDirectory **v17; // [rsp+40h] [rbp+8h] BYREF
  struct PDEV *v18; // [rsp+50h] [rbp+18h] BYREF

  NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK(
    (NEEDDYNAMICMODECHANGESHARELOCK *)&v17,
    ((_DWORD)(*this)[6][5] & 0x80) == 0);
  if ( HmgLockObjectForRemoval((struct HOBJ__ *)**this, v4, v5, v6, v15, v16) )
  {
    XDCOBJ::bCleanDC((XDCOBJ *)this, HIBYTE(a2) & 1);
    NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&v17);
    if ( (a2 & 0x800000) == 0 )
    {
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        FreeDCAttributesFastOpt(this[2], (struct DC *)*this);
      }
      else
      {
        FreeDCAttributes((struct DC *)*this);
      }
    }
    DEC_SHARE_REF_CNT_LAZY0((*this)[17]);
    DEC_SHARE_REF_CNT_LAZY0((*this)[18]);
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((*this)[19]);
    DEC_SHARE_REF_CNT((__int64)(*this)[12]);
    v7 = (DC *)*this;
    v17 = (*this)[6];
    DC::vReleaseVis(v7);
    DC::vReleaseRao((DC *)*this);
    v8 = (unsigned __int64)(*this)[143];
    if ( v8 )
    {
      REGION::vDeleteREGION(v8);
      (*this)[143] = 0LL;
    }
    v9 = (unsigned __int64)(*this)[145];
    if ( v9 )
    {
      REGION::vDeleteREGION(v9);
      (*this)[145] = 0LL;
    }
    v10 = (unsigned __int64)(*this)[144];
    if ( v10 )
    {
      REGION::vDeleteREGION(v10);
      (*this)[144] = 0LL;
    }
    v11 = (unsigned __int64)(*this)[146];
    if ( v11 )
    {
      REGION::vDeleteREGION(v11);
      (*this)[146] = 0LL;
    }
    v12 = (unsigned __int64)(*this)[147];
    if ( v12 )
    {
      REGION::vDeleteREGION(v12);
      (*this)[147] = 0LL;
    }
    v13 = (unsigned __int64)(*this)[148];
    if ( v13 )
    {
      REGION::vDeleteREGION(v13);
      (*this)[148] = 0LL;
    }
    v18 = (struct PDEV *)(*this)[7];
    v14 = v18;
    XDCOBJ::vDeleteCore((DC **)this);
    PDEVOBJ::vUnreferencePdev((struct PDEV **)&v17);
    if ( v14 )
    {
      PDEVOBJ::vUnreferencePdev(&v18);
    }
  }
  else
  {
    EngSetLastError(0xAAu);
    NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&v17);
  }
}
