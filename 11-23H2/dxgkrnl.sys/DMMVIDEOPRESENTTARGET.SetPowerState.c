/*
 * XREFs of ?SetPowerState@DMMVIDEOPRESENTTARGET@@QEAAXPEAVDXGADAPTER@@E@Z
 * Callers:
 *     ?DestroyDynamicVideoPresentTarget@DMMVIDEOPRESENTTARGETSET@@QEAAJIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?RequestPowerStateForTargets@VIDPN_MGR@@AEAAXPEBVDMMVIDPN@@@Z
 *     ?SetPowerState@DMMVIDEOPRESENTTARGET@@QEAAXPEAVDXGADAPTER@@E@Z
 *     ?SetTargetActivated@DMMVIDEOPRESENTTARGET@@QEAAXEE@Z
 * Callees:
 *     ?SetPowerComponentActiveCBInternal@DXGADAPTER@@QEAAXIEK@Z
 *     ?SetPowerComponentIdleCBInternal@DXGADAPTER@@QEAAXIK@Z
 *     ?SetPowerState@DMMVIDEOPRESENTTARGET@@QEAAXPEAVDXGADAPTER@@E@Z
 */

void __fastcall DMMVIDEOPRESENTTARGET::SetPowerState(DMMVIDEOPRESENTTARGET *this, struct DXGADAPTER *a2, __int64 a3)
{
  unsigned __int8 v3; // di
  _QWORD **v6; // rcx
  _QWORD *v7; // rax
  unsigned int v8; // edx
  char v9; // al
  DMMVIDEOPRESENTTARGET *v10; // rcx
  char *v11; // rsi
  char *i; // rbx

  v3 = a3;
  if ( !*((_BYTE *)this + 420) )
  {
    v6 = (_QWORD **)((char *)this + 440);
    v7 = *v6;
    if ( !(_BYTE)a3 )
    {
      while ( v7 != v6 )
      {
        if ( *((_BYTE *)v7 - 52) )
        {
          v3 = 1;
          break;
        }
        v7 = (_QWORD *)*v7;
      }
    }
    v8 = *((_DWORD *)this + 100);
    if ( v8 != -1 )
    {
      v9 = *((_BYTE *)this + 404);
      if ( v3 )
      {
        if ( !v9 )
        {
          LOBYTE(a3) = 1;
          DXGADAPTER::SetPowerComponentActiveCBInternal(a2, v8, a3, 0);
        }
      }
      else if ( v9 )
      {
        DXGADAPTER::SetPowerComponentIdleCBInternal(a2, v8, 0);
      }
    }
    v10 = (DMMVIDEOPRESENTTARGET *)*((_QWORD *)this + 59);
    *((_BYTE *)this + 404) = v3;
    if ( v10 )
    {
      DMMVIDEOPRESENTTARGET::SetPowerState(v10, a2, v3);
    }
    v11 = (char *)this + 480;
    for ( i = (char *)*((_QWORD *)this + 60); i != v11; i = *(char **)i )
    {
      DMMVIDEOPRESENTTARGET::SetPowerState((DMMVIDEOPRESENTTARGET *)(i - 496), a2, v3);
    }
  }
}
