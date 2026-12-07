/*
 * XREFs of ?EmitUpdateCommands@CLayerVisualMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitUpdateCommands@CVisualMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_9525a31d2b93df4905345494d31e3e4a___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_bd44a5bc07fa25930a60c46e5264cf85___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_c82dba938a89b02c8ea0908e33a16a60___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_d2498051cc25677166779d59b141729e___
 */

char __fastcall DirectComposition::CLayerVisualMarshaler::EmitUpdateCommands(
        DirectComposition::CLayerVisualMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  int v4; // eax
  char v5; // di
  DirectComposition::CLayerVisualMarshaler *v7; // [rsp+40h] [rbp+18h] BYREF

  if ( !DirectComposition::CVisualMarshaler::EmitUpdateCommands(this, a2) )
  {
    return 0;
  }
  v4 = *((_DWORD *)this + 99);
  v5 = 1;
  v7 = this;
  if ( (v4 & 1) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_d2498051cc25677166779d59b141729e___(
            (__int64)this,
            a2,
            (__int64)&v7) )
    {
      return 0;
    }
    *((_DWORD *)this + 99) &= ~1u;
    v4 = *((_DWORD *)this + 99);
  }
  v7 = this;
  if ( (v4 & 2) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_9525a31d2b93df4905345494d31e3e4a___(
            (__int64)this,
            a2,
            (__int64)&v7) )
    {
      return 0;
    }
    *((_DWORD *)this + 99) &= ~2u;
    v4 = *((_DWORD *)this + 99);
  }
  v7 = this;
  if ( (v4 & 4) == 0 )
  {
    goto LABEL_7;
  }
  if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_c82dba938a89b02c8ea0908e33a16a60___(
          (__int64)this,
          a2,
          (__int64)&v7) )
  {
    return 0;
  }
  *((_DWORD *)this + 99) &= ~4u;
  v4 = *((_DWORD *)this + 99);
LABEL_7:
  v7 = this;
  if ( (v4 & 8) != 0 )
  {
    if ( DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_bd44a5bc07fa25930a60c46e5264cf85___(
           (__int64)this,
           a2,
           (__int64)&v7) )
    {
      *((_DWORD *)this + 99) &= ~8u;
      return v5;
    }
    return 0;
  }
  return v5;
}
