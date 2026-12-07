/*
 * XREFs of ComputeNameLength
 * Callers:
 *     PfxFindPrefix
 *     PfxInsertPrefix
 * Callees:
 *     RtlpIsUtf8Process
 */

__int64 __fastcall ComputeNameLength(__int64 a1, __int64 a2)
{
  bool v2; // dl
  unsigned __int16 *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r10
  unsigned int v6; // ecx
  bool v7; // zf
  unsigned int v8; // edx
  unsigned int v9; // r9d
  __int64 v10; // r11
  __int64 v11; // r8
  int v12; // eax
  unsigned int v13; // eax
  _BYTE *v14; // rax
  __int64 v15; // r8
  unsigned int v16; // ecx
  signed __int32 v18[10]; // [rsp+0h] [rbp-28h] BYREF

  LOBYTE(a2) = 0;
  if ( !(unsigned __int8)RtlpIsUtf8Process(a1, a2, a1) )
  {
    _InterlockedOr(v18, 0);
    v5 = qword_1801847F0;
    v2 = GlobalRtlNlsState.DBCSCodePage != 0;
  }
  v6 = *v3 - 1;
  v7 = !v2;
  v8 = 1;
  if ( v7 )
  {
    if ( v6 )
    {
      v14 = *(_BYTE **)(v4 + 8);
      v15 = v6;
      do
      {
        v16 = v8 + 1;
        if ( *v14 != 92 )
        {
          v16 = v8;
        }
        ++v14;
        v8 = v16;
        --v15;
      }
      while ( v15 );
    }
  }
  else
  {
    v9 = 0;
    if ( v6 )
    {
      v10 = *(_QWORD *)(v4 + 8);
      do
      {
        v11 = *(unsigned __int8 *)(v9 + v10);
        if ( *(_WORD *)(v5 + 2 * v11) )
        {
          v12 = 2;
        }
        else
        {
          v13 = v8 + 1;
          if ( (_BYTE)v11 != 92 )
          {
            v13 = v8;
          }
          v8 = v13;
          v12 = 1;
        }
        v9 += v12;
      }
      while ( v9 < v6 );
    }
  }
  return v8;
}
