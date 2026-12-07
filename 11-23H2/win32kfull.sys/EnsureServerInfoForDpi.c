/*
 * XREFs of ?EnsureServerInfoForDpi@@YAXPEAUtagDPISERVERINFO@@H@Z
 * Callers:
 *     GetDPIServerInfoForDpi
 * Callees:
 *     CreateScaledFont
 *     DeleteMetricsFont
 *     GreTextInitialized
 *     memset_0
 */

void __fastcall EnsureServerInfoForDpi(struct tagDPISERVERINFO *a1, INT a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r8
  struct HLFONT__ *v8; // rcx
  struct HLFONT__ *v9; // rcx
  _BYTE v10[8]; // [rsp+48h] [rbp-19h] BYREF
  struct HOBJ__ *v11; // [rsp+50h] [rbp-11h] BYREF
  __int64 v12; // [rsp+58h] [rbp-9h] BYREF
  struct HOBJ__ *v13; // [rsp+60h] [rbp-1h] BYREF
  __int64 v14; // [rsp+68h] [rbp+7h] BYREF
  __int64 v15[9]; // [rsp+70h] [rbp+Fh] BYREF

  if ( !*(_DWORD *)a1 )
  {
    v4 = Get96DpiServerInfo();
    if ( (unsigned int)GreTextInitialized(v5) )
    {
      memset_0(v10, 0, 0x68uLL);
      if ( (unsigned int)CreateScaledFont(*(HBRUSH *)(v4 + 8), &v11, v6, a2, &v12, (_DWORD *)&v12 + 1, 0LL) )
      {
        v8 = (struct HLFONT__ *)*((_QWORD *)a1 + 1);
        *((_QWORD *)a1 + 2) = v12;
        *((_QWORD *)a1 + 1) = v11;
        DeleteMetricsFont(v8);
      }
      if ( (unsigned int)CreateScaledFont(*(HBRUSH *)(v4 + 24), &v13, v7, a2, &v14, (_DWORD *)&v14 + 1, (__int64)v15) )
      {
        v9 = (struct HLFONT__ *)*((_QWORD *)a1 + 3);
        *((_QWORD *)a1 + 4) = v14;
        *((_QWORD *)a1 + 3) = v13;
        DeleteMetricsFont(v9);
      }
      *(_DWORD *)a1 = 1;
    }
    *((_DWORD *)a1 + 1) = (*(_DWORD *)(v4 + 4) * a2 + 48) / 96;
  }
}
