/*
 * XREFs of ??$WriteField@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801BAEC0
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801B7754 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControll.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerActions@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801B7838 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UR_ea_1801B7838.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::WriteField<std::vector<int>>(
        unsigned __int64 **a1,
        unsigned __int16 a2,
        __int64 a3,
        int **a4)
{
  unsigned __int64 *v4; // r8
  _DWORD *v6; // rax
  unsigned __int64 *v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 result; // rax
  unsigned int v10; // ecx
  int *v11; // rdx
  int v12; // r8d
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  int v15; // eax
  int *v16; // r10
  int *v17; // r11
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  int *v20; // rdx
  int v21; // r8d
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  int v24; // eax

  v4 = *a1;
  v6 = (_DWORD *)**a1;
  if ( a2 > 5u && (++*v6, v6 = (_DWORD *)*v4, a2 > 0xFFu) )
    *v6 += 2;
  else
    ++*v6;
  v7 = *a1;
  v8 = a4[1] - *a4;
  if ( *((_WORD *)*a1 + 8) == 2 && (unsigned int)v8 < 7 )
  {
    result = *v7;
    ++*(_DWORD *)*v7;
  }
  else
  {
    v10 = (unsigned int)v8 >> 7;
    ++*(_DWORD *)*v7;
    v11 = (int *)*v7;
    v12 = *v11;
    if ( v10 )
    {
      v13 = v10 >> 7;
      if ( v13 )
      {
        v14 = v13 >> 7;
        if ( v14 )
          v15 = ((v14 | 0x500000000uLL) - 128) >> 32;
        else
          v15 = 3;
        result = (unsigned int)(v12 + v15);
      }
      else
      {
        result = (unsigned int)(v12 + 2);
      }
    }
    else
    {
      result = (unsigned int)(v12 + 1);
    }
    *v11 = result;
  }
  v16 = *a4;
  v17 = a4[1];
  while ( v16 != v17 )
  {
    v18 = (2 * *v16) ^ ((unsigned __int64)*v16 >> 31);
    ++v16;
    v19 = v18 >> 7;
    v20 = (int *)**a1;
    v21 = *v20;
    if ( v19 )
    {
      v22 = v19 >> 7;
      if ( v22 )
      {
        v23 = v22 >> 7;
        if ( v23 )
          v24 = ((v23 | 0x500000000uLL) - 128) >> 32;
        else
          v24 = 3;
        result = (unsigned int)(v21 + v24);
      }
      else
      {
        result = (unsigned int)(v21 + 2);
      }
    }
    else
    {
      result = (unsigned int)(v21 + 1);
    }
    *v20 = result;
  }
  return result;
}
