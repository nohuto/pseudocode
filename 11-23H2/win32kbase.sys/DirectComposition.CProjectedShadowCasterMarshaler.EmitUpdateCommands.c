/*
 * XREFs of ?EmitUpdateCommands@CProjectedShadowCasterMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitUpdateCommands@CPropertyChangeResourceMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_1960582ff04ffdff84be79454f8cdabe___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_2d4e8820683d0a94d2ead0dc442d0740___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_a6852aab8d41fdc04b041f021038f625___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_bc0964baec02da416b180279ea9fa949___
 */

char __fastcall DirectComposition::CProjectedShadowCasterMarshaler::EmitUpdateCommands(
        DirectComposition::CProjectedShadowCasterMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // di
  int v5; // eax
  DirectComposition::CProjectedShadowCasterMarshaler *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( DirectComposition::CPropertyChangeResourceMarshaler::EmitUpdateCommands(this, a2) )
  {
    v5 = *((_DWORD *)this + 4);
    v7 = this;
    if ( (v5 & 0x80u) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_bc0964baec02da416b180279ea9fa949___(
              (__int64)this,
              a2,
              (__int64)&v7) )
      {
        return v4;
      }
      *((_DWORD *)this + 4) &= ~0x80u;
      v5 = *((_DWORD *)this + 4);
    }
    v7 = this;
    if ( (v5 & 0x200) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_2d4e8820683d0a94d2ead0dc442d0740___(
              (__int64)this,
              a2,
              (__int64)&v7) )
      {
        return v4;
      }
      *((_DWORD *)this + 4) &= ~0x200u;
      v5 = *((_DWORD *)this + 4);
    }
    v7 = this;
    if ( (v5 & 0x100) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_a6852aab8d41fdc04b041f021038f625___(
              (__int64)this,
              a2,
              (__int64)&v7) )
      {
        return v4;
      }
      *((_DWORD *)this + 4) &= ~0x100u;
      v5 = *((_DWORD *)this + 4);
    }
    v7 = this;
    if ( (v5 & 0x400) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_1960582ff04ffdff84be79454f8cdabe___(
              (__int64)this,
              a2,
              (__int64)&v7) )
      {
        return v4;
      }
      *((_DWORD *)this + 4) &= ~0x400u;
    }
    return 1;
  }
  return v4;
}
