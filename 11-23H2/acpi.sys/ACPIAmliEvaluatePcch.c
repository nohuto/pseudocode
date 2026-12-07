/*
 * XREFs of ACPIAmliEvaluatePcch
 * Callers:
 *     ACPIPccLegacyInitialize
 * Callees:
 *     AcpiParseGenRegDesc
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 */

__int64 __fastcall ACPIAmliEvaluatePcch(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  __int64 *v8; // rdi
  int v9; // ebx
  __int64 v10; // rdx
  void *v11; // r8
  __int64 v12; // r11
  __int64 v13; // rcx
  bool v14; // zf
  int v15; // eax
  __int128 v16; // xmm1
  __int64 v17; // xmm0_8
  __int64 v18; // r11
  _OWORD v20[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-18h]

  v8 = AMLIGetNamedChild(a1, 1212367696);
  if ( v8 )
  {
    v21 = 0LL;
    memset(v20, 0, sizeof(v20));
    v9 = AMLIEvalNameSpaceObject(v8, (__int64)v20, 0, 0LL);
    if ( v9 < 0 )
    {
LABEL_17:
      AMLIDereferenceHandleEx((volatile signed __int32 *)v8);
      return (unsigned int)v9;
    }
    if ( WORD1(v20[0]) == 4 )
    {
      v12 = v21;
      if ( *(_DWORD *)v21 == 4 && *(_WORD *)(v21 + 10) == 3 && *(_DWORD *)(v21 + 32) >= 0x2Eu )
      {
        v13 = *(_QWORD *)(v21 + 40);
        if ( *(_BYTE *)v13 == 0x8A )
        {
          v14 = *(_WORD *)(v21 + 50) == 3;
          v15 = *(_DWORD *)(v13 + 40);
          v16 = *(_OWORD *)(v13 + 16);
          *(_OWORD *)a2 = *(_OWORD *)v13;
          v17 = *(_QWORD *)(v13 + 32);
          *(_OWORD *)(a2 + 16) = v16;
          *(_QWORD *)(a2 + 32) = v17;
          *(_DWORD *)(a2 + 40) = v15;
          *(_WORD *)(a2 + 44) = *(_WORD *)(v13 + 44);
          if ( v14 && *(_DWORD *)(v12 + 72) >= 0xCu )
          {
            v9 = AcpiParseGenRegDesc(*(_QWORD *)(v12 + 80), a3);
            if ( v9 < 0 )
            {
LABEL_16:
              AMLIFreeDataBuffs((__int64)v20, v10, v11);
              goto LABEL_17;
            }
            if ( *(_WORD *)(v18 + 90) == 1 )
            {
              *a4 = *(_QWORD *)(v18 + 104);
              if ( *(_WORD *)(v18 + 130) == 1 )
              {
                *a5 = *(_QWORD *)(v18 + 144);
                goto LABEL_16;
              }
            }
          }
        }
      }
    }
    v9 = -1072431096;
    goto LABEL_16;
  }
  return (unsigned int)-1073741823;
}
