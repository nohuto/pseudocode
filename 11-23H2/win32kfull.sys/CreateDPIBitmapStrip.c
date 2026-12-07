/*
 * XREFs of ?CreateDPIBitmapStrip@@YAHI@Z
 * Callers:
 *     CreateBitmapStrip
 *     PrepareHDCBITSBitmap
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?EnsureOemBitmapInfoForDpiSlot@@YAXPEAUOEMBITMAPSET@@I@Z
 *     BitBltSysBmp
 *     DrawFrameControl
 *     FillRect
 *     GetDpiDependentMetric
 *     GreCreateCompatibleBitmapInternal
 */

__int64 __fastcall CreateDPIBitmapStrip(unsigned int a1)
{
  char *v1; // rbx
  int v2; // ebp
  HDC v3; // r15
  __int64 result; // rax
  __int64 v5; // rdi
  unsigned __int16 *v6; // r14
  __int64 v7; // r13
  __int16 *v8; // rsi
  LONG v9; // ebx
  LONG v10; // r12d
  UINT v11; // r8d
  UINT v12; // r9d
  LONG v13; // eax
  HBRUSH v14; // r8
  int v15; // ebx
  int v16; // r12d
  int v17; // ebx
  int v18; // edi
  int DpiDependentMetric; // eax
  tagRECT rc; // [rsp+30h] [rbp-38h] BYREF
  char v21; // [rsp+70h] [rbp+8h] BYREF

  rc = 0LL;
  v1 = (char *)&gOemBitmapSet + 760 * a1;
  if ( a1 )
  {
    v2 = 24 * (a1 + 3);
  }
  else
  {
    v2 = *(unsigned __int16 *)(gpsi + 6998LL);
  }
  v3 = *(HDC *)(gpDispInfo + 64LL);
  EnsureOemBitmapInfoForDpiSlot((struct OEMBITMAPSET *)v1, v2);
  result = GreCreateCompatibleBitmapInternal(
             *(_QWORD *)(gpDispInfo + 56LL),
             *((_DWORD *)v1 + 2),
             *((_DWORD *)v1 + 3),
             0,
             0LL,
             0LL);
  v5 = result;
  if ( result )
  {
    GreSetBitmapOwner(result, 0LL);
    GreSelectBitmap((__int64)v3, v5);
    if ( *(_QWORD *)v1 )
    {
      GreDeleteObject(*(_QWORD *)v1);
    }
    *(_QWORD *)v1 = v5;
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v21);
    v6 = (unsigned __int16 *)&unk_1C031C352;
    v7 = 93LL;
    v8 = (__int16 *)(v1 + 16);
    do
    {
      if ( v8[2] )
      {
        v9 = *v8;
        v10 = v8[1];
        v11 = *(v6 - 1);
        v12 = *v6;
        rc.right = v9 + v8[2];
        v13 = v10 + v8[3];
        rc.left = v9;
        rc.top = v10;
        rc.bottom = v13;
        if ( v11 == 0xFFFF )
        {
          if ( (v12 & 1) != 0 )
          {
            if ( gbDisableAlpha || ((unsigned int)gpdwCPUserPreferencesMask & 0x80000010) != 0x80000010 )
            {
              if ( (v12 & 0x100) != 0 )
              {
                v14 = *(HBRUSH *)(gpsi + 4720LL);
              }
              else
              {
                v14 = *(HBRUSH *)(gpsi + 4712LL);
              }
            }
            else if ( (v12 & 0x100) != 0 )
            {
              v14 = *(HBRUSH *)(gpsi + 4920LL);
            }
            else
            {
              v14 = *(HBRUSH *)(gpsi + 4912LL);
            }
            FillRect(v3, &rc, v14);
            v15 = v9 + 2;
            v16 = v10 + 2;
            BitBltSysBmp(v3, v15, v16, 0);
            v17 = GetDpiDependentMetric(12, v2) - 2 + v15;
            BitBltSysBmp(v3, v17, v16, 0);
            v18 = v17 + GetDpiDependentMetric(12, v2);
            BitBltSysBmp(v3, v18, v16, 0);
            DpiDependentMetric = GetDpiDependentMetric(12, v2);
            BitBltSysBmp(v3, v18 + DpiDependentMetric, v16, 0);
          }
        }
        else
        {
          DrawFrameControl(v3, &rc, v11, v12);
        }
      }
      v8 += 4;
      v6 += 2;
      --v7;
    }
    while ( v7 );
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v21);
    return 1LL;
  }
  return result;
}
