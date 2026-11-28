/*
 * XREFs of ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x180037B60
 * Callers:
 *     ?DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180036C70 (-DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVS.c)
 *     ?GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AVJsonBuilder@@VScenarioDbObjectType@23@_K@Z @ 0x1800372C0 (-GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AVJsonBuild.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x180037970 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x180037AC8 (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 * Callees:
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 */

void __fastcall JsonBuilder::Validator::Validate(void **this)
{
  unsigned int v2; // r9d
  char v3; // cl
  __int64 v4; // rdi
  _BYTE *v5; // r8
  unsigned int v6; // r8d
  char v7; // dl
  _BYTE *v8; // r10
  unsigned int v9; // edx
  unsigned int v10; // r10d
  char v11; // r8
  _BYTE *v12; // r11
  __int64 v13; // rax
  int v14; // r10d
  unsigned int v15; // r8d
  char v16; // cl
  _BYTE *v17; // r11
  _BYTE *v18; // rdx
  int v19; // ecx

  memset_0(this[2], 0, (unsigned int)((*((_DWORD *)this + 2) >> 2) + 1));
  v2 = 0;
LABEL_2:
  v3 = 2 * (v2 & 3);
  v4 = (__int64)*this + 4 * v2;
  if ( *((_DWORD *)this + 2) > v2 )
  {
    v5 = (char *)this[2] + ((unsigned __int64)v2 >> 2);
    if ( ((*v5 >> v3) & 3) == 0 )
    {
      *v5 |= 2 << v3;
      v6 = v2 + 1;
      while ( 1 )
      {
        v7 = 2 * (v6 & 3);
        if ( *((_DWORD *)this + 2) <= v6 )
          break;
        v8 = (char *)this[2] + ((unsigned __int64)v6 >> 2);
        if ( ((*v8 >> v7) & 3) != 0 )
          break;
        ++v6;
        *v8 |= 1 << v7;
        if ( v6 - v2 == 2 )
        {
          if ( *(_BYTE *)(v4 + 7) != 0xFD )
          {
            v9 = (2 * (*(_DWORD *)(v4 + 4) & 0xFFFFFFu) + 15) >> 2;
            if ( v9 != 2 )
            {
              v10 = v2 + 2;
              do
              {
                v11 = 2 * (v10 & 3);
                if ( *((_DWORD *)this + 2) <= v10 )
                  goto LABEL_16;
                v12 = (char *)this[2] + ((unsigned __int64)v10 >> 2);
                if ( ((*v12 >> v11) & 3) != 0 )
                  goto LABEL_16;
                ++v10;
                *v12 |= 1 << v11;
              }
              while ( v10 - v2 != v9 );
            }
            if ( *(_BYTE *)(v4 + 7) < 0xFDu )
            {
              v13 = *(unsigned int *)(v4 + 8);
              if ( (unsigned int)v13 <= 0xF0000000 )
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
      v14 = v9 + ((unsigned __int64)(v13 + 3) >> 2);
      if ( v9 == v14 )
        break;
      v15 = v9 + v2;
      while ( 1 )
      {
        v16 = 2 * (v15 & 3);
        if ( *((_DWORD *)this + 2) <= v15 )
          break;
        v17 = (char *)this[2] + ((unsigned __int64)v15 >> 2);
        if ( ((*v17 >> v16) & 3) != 0 )
          break;
        ++v15;
        *v17 |= 1 << v16;
        if ( v15 - v2 == v14 )
          goto LABEL_22;
      }
    }
LABEL_22:
    v2 = *(_DWORD *)v4;
    if ( *(_DWORD *)v4 )
      goto LABEL_2;
    if ( *((_DWORD *)this + 2) )
    {
      v18 = this[2];
      if ( (*v18 & 3) == 2 )
      {
        *v18 |= 3u;
        v19 = *((_DWORD *)*this + 1);
        if ( (v19 & 0xFFFFFF) == 0 && HIBYTE(v19) == 0xFF )
          break;
      }
    }
  }
  JsonBuilder::Validator::ValidateRecurse((JsonBuilder::Validator *)this, 0);
}
