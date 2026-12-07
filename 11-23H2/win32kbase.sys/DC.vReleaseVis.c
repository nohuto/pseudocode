/*
 * XREFs of ?vReleaseVis@DC@@QEAAXXZ
 * Callers:
 *     ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 * Callees:
 *     ?AcquireDcVisRgnExclusive@DC@@QEAA@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 *     HmgPentryFromPobj
 */

void __fastcall DC::vReleaseVis(DC *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  bool v5; // zf
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  *((_DWORD *)this + 9) |= 0x10u;
  v2 = HmgPentryFromPobj(this);
  *(_BYTE *)(v2 + 15) |= 4u;
  DC::AcquireDcVisRgnExclusive(this, (__int64)&v6);
  REGION::vDeleteREGION(*((_QWORD *)this + 142));
  v4 = SGDGetSessionState(v3);
  v5 = v7 == 0;
  *((_QWORD *)this + 142) = *(_QWORD *)(*(_QWORD *)(v4 + 24) + 6400LL);
  if ( !v5 )
  {
    CPushLock::ReleaseLock((CPushLock *)(v6 + 1112));
  }
}
