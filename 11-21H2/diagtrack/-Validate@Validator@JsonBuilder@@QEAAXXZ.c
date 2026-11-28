/*
 * XREFs of ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x180032F70
 * Callers:
 *     ?DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180031670 (-DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVS.c)
 *     ?GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AVJsonBuilder@@VScenarioDbObjectType@23@_K@Z @ 0x180032040 (-GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AVJsonBuild.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x180032D78 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x180032ED0 (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

void __fastcall JsonBuilder::Validator::Validate(void **this)
{
  int v1; // edi
  unsigned int v3; // edx
  char v4; // cl
  __int64 v5; // r11
  _BYTE *v6; // r9
  unsigned int v7; // r9d
  char v8; // r8
  _BYTE *v9; // r10
  unsigned int v10; // r8d
  unsigned int v11; // r10d
  char v12; // r9
  _BYTE *v13; // rsi
  __int64 v14; // rax
  int v15; // r9d
  unsigned int v16; // r8d
  char v17; // cl
  _BYTE *v18; // r10
  _BYTE *v19; // rdx
  int v20; // ecx

  memset_0(this[2], 0, (unsigned int)((*((_DWORD *)this + 2) >> 2) + 1));
  v3 = 0;
LABEL_2:
  v4 = 2 * (v3 & 3);
  v5 = (__int64)*this + 4 * v3;
  if ( *((_DWORD *)this + 2) > v3 )
  {
    v6 = (char *)this[2] + ((unsigned __int64)v3 >> 2);
    if ( ((*v6 >> v4) & 3) == 0 )
    {
      *v6 |= 2 << v4;
      v1 = -v3;
      v7 = v3 + 1;
      while ( 1 )
      {
        v8 = 2 * (v7 & 3);
        if ( *((_DWORD *)this + 2) <= v7 )
          break;
        v9 = (char *)this[2] + ((unsigned __int64)v7 >> 2);
        if ( ((*v9 >> v8) & 3) != 0 )
          break;
        ++v7;
        *v9 |= 1 << v8;
        if ( v7 - v3 == 2 )
        {
          if ( *(_BYTE *)(v5 + 7) != 0xFD )
          {
            v10 = (2 * (*(_DWORD *)(v5 + 4) & 0xFFFFFFu) + 15) >> 2;
            if ( v10 != 2 )
            {
              v11 = v3 + 2;
              do
              {
                v12 = 2 * (v11 & 3);
                if ( *((_DWORD *)this + 2) <= v11 )
                  goto LABEL_16;
                v13 = (char *)this[2] + ((unsigned __int64)v11 >> 2);
                if ( ((*v13 >> v12) & 3) != 0 )
                  goto LABEL_16;
                ++v11;
                *v13 |= 1 << v12;
              }
              while ( v11 - v3 != v10 );
            }
            if ( *(_BYTE *)(v5 + 7) < 0xFDu )
            {
              v14 = *(unsigned int *)(v5 + 8);
              if ( (unsigned int)v14 <= 0xF0000000 )
                goto LABEL_17;
              goto LABEL_16;
            }
          }
          goto LABEL_22;
        }
      }
    }
  }
  while ( 1 )
  {
LABEL_16:
    while ( 1 )
    {
      std::_Xinvalid_argument("JsonBuilder - corrupt data");
      __debugbreak();
LABEL_17:
      v15 = v10 + ((unsigned __int64)(v14 + 3) >> 2);
      if ( v10 == v15 )
        break;
      v16 = v3 + v10;
      while ( 1 )
      {
        v17 = 2 * (v16 & 3);
        if ( *((_DWORD *)this + 2) <= v16 )
          break;
        v18 = (char *)this[2] + ((unsigned __int64)v16 >> 2);
        if ( ((*v18 >> v17) & 3) != 0 )
          break;
        ++v16;
        *v18 |= 1 << v17;
        if ( v16 + v1 == v15 )
          goto LABEL_22;
      }
    }
LABEL_22:
    v3 = *(_DWORD *)v5;
    if ( *(_DWORD *)v5 )
      goto LABEL_2;
    if ( *((_DWORD *)this + 2) )
    {
      v19 = this[2];
      if ( (*v19 & 3) == 2 )
      {
        *v19 |= 3u;
        v20 = *((_DWORD *)*this + 1);
        if ( (v20 & 0xFFFFFF) == 0 && HIBYTE(v20) == 0xFF )
          break;
      }
    }
  }
  JsonBuilder::Validator::ValidateRecurse((JsonBuilder::Validator *)this, 0);
}
