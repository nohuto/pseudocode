/*
 * XREFs of GreGetClipBox
 * Callers:
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DLODCOBJ@@QEAA@XZ
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?iComplexity@RGNCOREOBJ@@QEBAJXZ
 *     ?prgnRao@DC@@QEBAPEAVREGION@@XZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@KH@Z
 *     bCvtPts1
 */

__int64 __fastcall GreGetClipBox(struct HOBJ__ *a1, int *a2, int a3)
{
  unsigned int v5; // edi
  DC *v6; // rcx
  struct REGION *v7; // rax
  DC *v8; // rcx
  struct REGION *v9; // rsi
  int v10; // r8d
  int v11; // r9d
  int v12; // r10d
  __int64 v13; // rax
  __int64 v14; // rcx
  DC *v16; // rax
  int v17; // eax
  int v18; // ecx
  __int64 v19; // [rsp+20h] [rbp-89h] BYREF
  int v20; // [rsp+28h] [rbp-81h]
  int v21; // [rsp+2Ch] [rbp-7Dh]
  DC *v22[8]; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v23[32]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v24[96]; // [rsp+90h] [rbp-19h] BYREF
  __int64 v25; // [rsp+128h] [rbp+7Fh] BYREF

  v5 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v22, a1);
  if ( v22[0] )
  {
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v24);
    DEVLOCKOBJ::bLock((DEVLOCKOBJ *)v23, (struct XDCOBJ *)v22, 1);
    if ( (v23[24] & 1) != 0 )
    {
      if ( DC::prgnRao(v22[0]) )
      {
        v7 = DC::prgnRao(v6);
      }
      else
      {
        v7 = DC::prgnVisSnap(v6);
      }
      v9 = v7;
      *(_OWORD *)a2 = *(_OWORD *)((char *)v7 + 56);
      v10 = a2[2];
      if ( *a2 >= v10 || (v11 = a2[1], v12 = a2[3], v11 >= v12) )
      {
        *(_QWORD *)a2 = 0LL;
        *((_QWORD *)a2 + 1) = 0LL;
      }
      else
      {
        v13 = *((_DWORD *)v8 + 10) & 1;
        *a2 -= *((_DWORD *)v8 + 2 * v13 + 254);
        a2[2] = v10 - *((_DWORD *)v8 + 2 * v13 + 254);
        a2[1] = v11 - *((_DWORD *)v8 + 2 * v13 + 255);
        a2[3] = v12 - *((_DWORD *)v8 + 2 * v13 + 255);
        if ( a3 )
        {
          v14 = *((_QWORD *)v8 + 122);
          v20 = *(_DWORD *)(v14 + 208);
          v21 = *(_DWORD *)(v14 + 108) & 1;
          EXFORMOBJ::vInit((EXFORMOBJ *)&v19, v22, 1026, 0x80000000);
          if ( v19 )
          {
            if ( (*(_BYTE *)(v19 + 32) & 0x43) != 0x43 )
            {
              bCvtPts1(v19, a2, 2LL);
            }
            if ( v21 )
            {
              ++*a2;
              ++a2[2];
            }
          }
          v8 = v22[0];
        }
        if ( (*(_DWORD *)(*((_QWORD *)v8 + 122) + 108LL) & 1) != 0 )
        {
          v17 = *a2;
          v18 = a2[2];
          if ( *a2 > v18 )
          {
            *a2 = v18;
            a2[2] = v17;
          }
        }
      }
      v25 = ((unsigned __int64)v9 + 24) & -(__int64)(v9 != 0LL);
      v5 = RGNCOREOBJ::iComplexity((RGNCOREOBJ *)&v25);
    }
    else
    {
      v16 = v22[0];
      *(_QWORD *)a2 = 0LL;
      *((_QWORD *)a2 + 1) = 0LL;
      if ( !*((_QWORD *)v16 + 62) || (*((_DWORD *)v16 + 9) & 0x5000) == 0x1000 )
      {
        v5 = 1;
      }
    }
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v23);
    DLODCOBJ::~DLODCOBJ((DLODCOBJ *)v24);
  }
  DCOBJ::~DCOBJ((DCOBJ *)v22);
  return v5;
}
