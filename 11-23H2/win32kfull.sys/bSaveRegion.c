/*
 * XREFs of ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 * Callers:
 *     GreSaveDCInternal
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0SEMOBJSHARED@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ??1?$lambda_call@V_lambda_d4ac050843a32da14874304f2689d2a8_@@@details@wil@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??YERECTL@@QEAAXAEBU_POINTL@@@Z
 *     ?AcquireDcVisRgnExclusive@DC@@QEAA@XZ
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?prgnVis@DC@@QEAAPEAVREGION@@PEAV2@@Z
 *     ?vUnlock@SPRITERANGELOCK@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall bSaveRegion(struct XDCOBJ *this, int a2)
{
  __int64 v3; // rax
  const struct _POINTL *v5; // rbx
  struct Gre::Base::SESSION_GLOBALS *v6; // rax
  struct Gre::Base::SESSION_GLOBALS *v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rax
  _BYTE v12[8]; // [rsp+28h] [rbp-39h] BYREF
  struct REGION *v13; // [rsp+30h] [rbp-31h] BYREF
  _BYTE v14[16]; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v15[8]; // [rsp+48h] [rbp-19h] BYREF
  __int128 v16; // [rsp+88h] [rbp+27h] BYREF
  __int128 v17; // [rsp+98h] [rbp+37h] BYREF

  if ( a2 == 1 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)this + 512LL);
    *((_QWORD *)&v16 + 1) = (unsigned int)v3;
    DWORD1(v16) = HIDWORD(v3);
    LODWORD(v16) = 0;
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v13);
    if ( v13 )
    {
      v5 = *(const struct _POINTL **)(*(_QWORD *)this + 48LL);
      if ( *(_QWORD *)(*(_QWORD *)this + 496LL) )
      {
        if ( IsGlobalsOptimizationFeatureEnabled() )
        {
          v6 = XDCOBJ::GreBaseGlobalsCached(this);
          SEMOBJSHARED::SEMOBJSHARED((SEMOBJSHARED *)v14, *((_QWORD *)v6 + 10));
          if ( (v5[5].x & 0x20000) != 0 && *(int *)(*(_QWORD *)(*(_QWORD *)this + 496LL) + 112LL) < 0 )
          {
            v17 = v16;
            ERECTL::operator+=((ERECTL *)&v17, v5 + 320);
          }
          SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)v14);
        }
        else
        {
          DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v12);
          if ( (v5[5].x & 0x20000) != 0 && *(int *)(*(_QWORD *)(*(_QWORD *)this + 496LL) + 112LL) < 0 )
          {
            v17 = v16;
            ERECTL::operator+=((ERECTL *)&v17, v5 + 320);
          }
          DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v12);
        }
      }
      RGNOBJ::vSet((__int64)&v13, (__int64)&v16);
      DC::AcquireDcVisRgnExclusive(*(DC **)this, (__int64)&v17);
      DC::prgnVis(*(DC **)this, v13);
      wil::details::lambda_call<_lambda_d4ac050843a32da14874304f2689d2a8_>::~lambda_call<_lambda_d4ac050843a32da14874304f2689d2a8_>(&v17);
      return 1LL;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    v7 = XDCOBJ::GreBaseGlobalsCached(this);
    DCOBJ::DCOBJ((DCOBJ *)v15, *(_QWORD *)(*(_QWORD *)this + 112LL), v7);
    v8 = v15[0];
    v9 = 0;
    if ( v15[0] )
    {
      v10 = *(_QWORD *)(v15[0] + 168LL);
      if ( v10 )
      {
        ++*(_DWORD *)(v10 + 76);
        v8 = v15[0];
      }
      v11 = *(_QWORD *)(v8 + 160);
      if ( v11 )
      {
        ++*(_DWORD *)(v11 + 76);
      }
      v9 = 1;
    }
    DCOBJ::~DCOBJ((DCOBJ *)v15);
    return v9;
  }
}
