/*
 * XREFs of ??$Write@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@Z @ 0x1800C8F84
 * Callers:
 *     ??$Read@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1800C62CC (--$Read@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@V-$Serializer@V-$CompactBinaryWrite.c)
 * Callees:
 *     ?next@?$const_enumerator@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@bond@@QEAAAEBU?$pair@$$CB_K_N@std@@XZ @ 0x1800D26AC (-next@-$const_enumerator@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@.c)
 */

_QWORD *__fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::map<unsigned __int64,bool>>(
        _DWORD ***a1,
        __int64 a2)
{
  _DWORD **v2; // r8
  unsigned int v3; // r9d
  int v4; // ecx
  unsigned int v5; // r9d
  unsigned int v6; // r9d
  int v7; // eax
  int v8; // eax
  _QWORD *result; // rax
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rcx
  _QWORD **v12; // r11
  _DWORD *v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  int v21; // eax
  _QWORD *v22; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v23; // [rsp+28h] [rbp-10h]

  v2 = *a1;
  v3 = *(_DWORD *)(a2 + 8) >> 7;
  ++***a1;
  v4 = ++**v2;
  if ( v3 )
  {
    v5 = v3 >> 7;
    if ( v5 )
    {
      v6 = v5 >> 7;
      if ( v6 )
        v7 = 5 - (v6 < 0x80);
      else
        v7 = 3;
      v8 = v4 + v7;
    }
    else
    {
      v8 = v4 + 2;
    }
  }
  else
  {
    v8 = v4 + 1;
  }
  **v2 = v8;
  result = *(_QWORD **)a2;
  v23 = result;
  v10 = (_QWORD *)*result;
  v22 = (_QWORD *)*result;
  while ( v10 != result )
  {
    v11 = *(_QWORD *)bond::const_enumerator<std::map<unsigned __int64,bool>>::next(&v22) >> 7;
    v13 = (_DWORD *)**v12;
    if ( v11 )
    {
      v14 = v11 >> 7;
      if ( v14 )
      {
        v15 = v14 >> 7;
        if ( v15 )
        {
          v16 = v15 >> 7;
          if ( v16 )
          {
            v17 = v16 >> 7;
            if ( v17 )
            {
              v18 = v17 >> 7;
              if ( v18 )
              {
                v19 = v18 >> 7;
                if ( v19 )
                {
                  v20 = v19 >> 7;
                  if ( v20 )
                    v21 = 10 - (v20 < 0x80);
                  else
                    v21 = 8;
                  *v13 += v21;
                }
                else
                {
                  *v13 += 7;
                }
              }
              else
              {
                *v13 += 6;
              }
            }
            else
            {
              *v13 += 5;
            }
          }
          else
          {
            *v13 += 4;
          }
        }
        else
        {
          *v13 += 3;
        }
      }
      else
      {
        *v13 += 2;
      }
    }
    else
    {
      ++*v13;
    }
    result = v23;
    ++*(_DWORD *)**v12;
    v10 = v22;
  }
  return result;
}
