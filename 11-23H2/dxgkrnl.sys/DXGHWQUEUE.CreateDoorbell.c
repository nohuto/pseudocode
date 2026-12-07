/*
 * XREFs of ?CreateDoorbell@DXGHWQUEUE@@QEAAJPEAU_D3DKMT_CREATE_DOORBELL@@@Z
 * Callers:
 *     ?DxgkCreateDoorbellInternal@@YAJPEAU_D3DKMT_CREATE_DOORBELL@@_N@Z
 * Callees:
 *     ??0DXGDOORBELL@@IEAA@PEAVDXGHWQUEUE@@@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0EA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??_GDXGDOORBELL@@IEAAPEAXI@Z
 *     ?Initialize@DXGDOORBELL@@IEAAJPEAU_D3DKMT_CREATE_DOORBELL@@@Z
 */

__int64 __fastcall DXGHWQUEUE::CreateDoorbell(DXGDOORBELL **this, struct _D3DKMT_CREATE_DOORBELL *a2)
{
  DXGDOORBELL *v4; // rax
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  DXGDOORBELL *v8; // rcx

  v4 = (DXGDOORBELL *)DXGQUOTAALLOCATOR<64,1265072196>::operator new(0x88uLL);
  if ( v4 )
  {
    v4 = DXGDOORBELL::DXGDOORBELL(v4, (struct DXGHWQUEUE *)this);
  }
  this[18] = v4;
  if ( v4 )
  {
    v5 = DXGDOORBELL::Initialize(v4, a2);
    if ( v5 < 0 )
    {
      v8 = this[18];
      if ( v8 )
      {
        DXGDOORBELL::`scalar deleting destructor'(v8, v6, v7);
      }
      this[18] = 0LL;
    }
  }
  else
  {
    v5 = -1073741801;
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
  }
  return (unsigned int)v5;
}
