/*
 * XREFs of ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z
 * Callers:
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeGutterWidth(
        ImmersiveApplicationLayout *this,
        struct tagSIZE a2,
        enum DEVICE_SCALE_FACTOR a3)
{
  LONG cx; // esi
  int v4; // ebx
  unsigned __int32 v5; // edi
  _DWORD *v6; // rax
  int v7; // ecx
  int v9; // [rsp+34h] [rbp+Ch]

  v9 = HIDWORD(this);
  cx = a2.cx;
  v4 = (int)this;
  v5 = a2.cx * (IsPPIEdition() ? 28 : 20) / 100;
  if ( !IsPPIEdition() )
  {
    v6 = &unk_1808B50B8;
    v7 = 0;
    while ( v4 != *(v6 - 2) || *((_BYTE *)v6 - 4) && v9 != *v6 || cx != v6[1] )
    {
      ++v7;
      v6 += 6;
      if ( v7 )
      {
        return v5;
      }
    }
    return (unsigned __int32)(v6[2] * cx / 100);
  }
  return v5;
}
