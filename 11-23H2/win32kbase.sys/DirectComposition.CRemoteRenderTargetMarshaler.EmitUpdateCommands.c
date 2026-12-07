/*
 * XREFs of ?EmitUpdateCommands@CRemoteRenderTargetMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_21a7d29ec2857457060d29d08aa0f719___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_3366ae8fc2808336674c1b10d244b88a___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_41f1787fde8975ad5924dff52018d283___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_b75bbc071444fba6e92adc8089f4759a___
 */

char __fastcall DirectComposition::CRemoteRenderTargetMarshaler::EmitUpdateCommands(
        DirectComposition::CRemoteRenderTargetMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  int v2; // eax
  char v3; // di
  DirectComposition::CRemoteRenderTargetMarshaler *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 4);
  v3 = 0;
  v7 = this;
  if ( (v2 & 0x20) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_41f1787fde8975ad5924dff52018d283___(
            (__int64)this,
            a2,
            (__int64)&v7) )
    {
      return v3;
    }
    *((_DWORD *)this + 4) &= ~0x20u;
    v2 = *((_DWORD *)this + 4);
  }
  v7 = this;
  if ( (v2 & 0x40) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_21a7d29ec2857457060d29d08aa0f719___(
            (__int64)this,
            a2,
            (__int64)&v7) )
    {
      return v3;
    }
    *((_DWORD *)this + 4) &= ~0x40u;
    v2 = *((_DWORD *)this + 4);
  }
  v7 = this;
  if ( (v2 & 0x80u) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_b75bbc071444fba6e92adc8089f4759a___(
            (__int64)this,
            a2,
            (__int64)&v7) )
    {
      return v3;
    }
    *((_DWORD *)this + 4) &= ~0x80u;
    v2 = *((_DWORD *)this + 4);
  }
  v7 = this;
  if ( (v2 & 0x80u) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_3366ae8fc2808336674c1b10d244b88a___(
            (__int64)this,
            a2,
            (__int64)&v7) )
    {
      return v3;
    }
    *((_DWORD *)this + 4) &= ~0x80u;
  }
  return 1;
}
