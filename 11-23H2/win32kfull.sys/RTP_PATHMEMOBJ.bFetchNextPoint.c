/*
 * XREFs of ?bFetchNextPoint@RTP_PATHMEMOBJ@@AEAAHXZ
 * Callers:
 *     ?bDiagonalizeSubPath@RTP_PATHMEMOBJ@@AEAAHXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall RTP_PATHMEMOBJ::bFetchNextPoint(RTP_PATHMEMOBJ *this)
{
  __int64 v1; // rbp
  char v3; // si
  int v4; // ecx
  int v5; // edi
  bool v6; // cc
  int v7; // eax
  int v8; // ecx

  v1 = *((int *)this + 47);
  v3 = 1;
  *((_DWORD *)this + 47) = v1 + 1;
  if ( (int)v1 + 1 > 2 )
  {
    *((_DWORD *)this + 47) = v1 - 2;
  }
  v4 = *((_DWORD *)this + 33);
  v5 = 0;
  v6 = v4 <= 0;
  if ( !v4 )
  {
    if ( (*((_DWORD *)this + 32) & 2) != 0 )
    {
      *((_DWORD *)this + v1 + 48) = 0;
      v3 = 3;
      *(_QWORD *)((char *)this + 8 * v1 + 204) = *((_QWORD *)this + 18);
LABEL_16:
      --*((_DWORD *)this + 33);
      return v3 & 1;
    }
    v7 = EPATHOBJ::bEnum((__int64)this, (__int64)this + 128);
    v8 = *((_DWORD *)this + 33);
    *((_DWORD *)this + 30) = v7;
    if ( !v8 || (*((_DWORD *)this + 32) & 1) != 0 || !*((_QWORD *)this + 17) )
    {
      v3 = 2;
      return v3 & 1;
    }
    v6 = v8 <= 0;
  }
  if ( !v6 )
  {
    *(_QWORD *)((char *)this + 8 * v1 + 204) = **((_QWORD **)this + 17);
    if ( *((_DWORD *)this + 33) == 1 && (*((_DWORD *)this + 32) & 2) != 0 )
    {
      v5 = 1;
    }
    *((_DWORD *)this + v1 + 48) = v5;
    *((_QWORD *)this + 17) += 8LL;
    goto LABEL_16;
  }
  return v3 & 1;
}
