/*
 * XREFs of NtGdiGetPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@PEAUHPATH__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bInactive@DC@@QEBAHXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 */

__int64 __fastcall NtGdiGetPath(__int64 a1, char *Address, char *a3, unsigned int a4)
{
  __int64 v4; // rsi
  unsigned int v7; // edi
  int v8; // eax
  char *v9; // r12
  char *v10; // rsi
  int v11; // r14d
  char *v12; // r8
  char v13; // cl
  char v14; // dl
  ULONG v15; // ecx
  __int128 v17; // [rsp+28h] [rbp-110h] BYREF
  _QWORD v18[3]; // [rsp+38h] [rbp-100h] BYREF
  DC *v19[8]; // [rsp+50h] [rbp-E8h] BYREF
  int v20; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+98h] [rbp-A0h]

  v4 = a4;
  v7 = -1;
  DCOBJ::DCOBJ((DCOBJ *)v19, a1);
  if ( !v19[0] || (int)v4 < 0 )
  {
    goto LABEL_29;
  }
  if ( !(unsigned int)DC::bInactive(v19[0]) )
  {
    v15 = 1003;
LABEL_30:
    EngSetLastError(v15);
    goto LABEL_31;
  }
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)v18, (struct XDCOBJ *)v19, 1026LL);
  if ( !v18[0] )
  {
LABEL_29:
    v15 = 87;
    goto LABEL_30;
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)&v20, *((struct HPATH__ **)v19[0] + 25));
  if ( v21 )
  {
    v8 = EPATHOBJ::cTotalPts((EPATHOBJ *)&v20);
    v7 = v8;
    if ( !(_DWORD)v4 )
    {
      goto LABEL_27;
    }
    if ( (int)v4 >= v8 && (unsigned __int64)(int)v4 <= 0x1FFFFFFF )
    {
      v17 = 0LL;
      v20 &= ~8u;
      *(_QWORD *)(v21 + 72) = *(_QWORD *)(v21 + 32);
      ProbeForWrite(Address, 8LL * (int)v4, 4u);
      ProbeForWrite(a3, (int)v4, 4u);
      v9 = a3;
      v10 = &a3[v4];
      while ( 1 )
      {
        v11 = EPATHOBJ::bEnum((__int64)&v20, (__int64)&v17);
        if ( DWORD1(v17) )
        {
          if ( !(unsigned int)EXFORMOBJ::bXform((__int64)v18, *((__int64 *)&v17 + 1), (__int64)Address, DWORD1(v17)) )
          {
            EngSetLastError(0x216u);
            v7 = -1;
            goto LABEL_27;
          }
          Address += 8 * DWORD1(v17);
          v12 = &a3[DWORD1(v17)];
          v13 = v17;
          if ( (v17 & 1) != 0 && a3 < v10 )
          {
            *a3++ = 6;
            v13 = v17;
          }
          v14 = (v13 & 0x10) != 0 ? 4 : 2;
          if ( v12 <= v10 )
          {
            while ( a3 < v12 )
            {
              *a3++ = v14;
              v13 = v17;
            }
          }
          if ( (v13 & 8) != 0 && a3 > v9 && a3 <= v10 )
          {
            *(a3 - 1) |= 1u;
          }
        }
        if ( !v11 )
        {
          goto LABEL_27;
        }
      }
    }
    EngSetLastError(0x57u);
    v7 = -1;
  }
  else
  {
    EngSetLastError(0x57u);
  }
LABEL_27:
  XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&v20);
LABEL_31:
  DCOBJ::~DCOBJ((DCOBJ *)v19);
  return v7;
}
