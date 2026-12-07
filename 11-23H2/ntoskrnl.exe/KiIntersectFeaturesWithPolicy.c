/*
 * XREFs of KiIntersectFeaturesWithPolicy
 * Callers:
 *     KiInitializeXSave
 * Callees:
 *     __security_check_cookie
 *     KiGetProcessorInformation
 *     KiIsXSaveFeatureAllowed
 *     KiLoadPolicyFromImage
 */

int __fastcall KiIntersectFeaturesWithPolicy(__int64 a1, __int64 *a2)
{
  _DWORD *QuadPart; // rax
  unsigned int v4; // edi
  __int64 v5; // r14
  struct _KPRCB *CurrentPrcb; // r8
  __int64 v7; // r15
  unsigned __int64 v8; // rsi
  char *v9; // r13
  unsigned int v10; // r12d
  unsigned int v11; // ecx
  char IsXSaveFeatureAllowed; // al
  unsigned int v14; // [rsp+20h] [rbp-40h] BYREF
  _DWORD *v15; // [rsp+28h] [rbp-38h] BYREF
  char *v16; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR v17; // [rsp+38h] [rbp-28h] BYREF
  __int128 v18; // [rsp+40h] [rbp-20h] BYREF
  _DWORD *v19; // [rsp+50h] [rbp-10h]

  LODWORD(QuadPart) = 0;
  v4 = 0;
  v19 = 0LL;
  v5 = 0LL;
  LODWORD(v15) = 0;
  v18 = 0LL;
  v14 = 0;
  v16 = 0LL;
  v17 = 0LL;
  if ( *a2 )
  {
    LODWORD(QuadPart) = KiLoadPolicyFromImage(a1, (PVOID *)&v16, &v17);
    if ( (_DWORD)QuadPart == -1073741204 )
    {
      *((_DWORD *)a2 + 5) &= 0xFFFFFFF8;
      *a2 = 0LL;
      a2[67] = 0LL;
    }
    else
    {
      KiGetProcessorInformation(&v18, (_DWORD *)&v18 + 3, &v15, &v14);
      CurrentPrcb = KeGetCurrentPrcb();
      v7 = *a2;
      v8 = a2[67] | *a2;
      QuadPart = (_DWORD *)CurrentPrcb->UpdateSignature.QuadPart;
      v19 = QuadPart;
      if ( v8 )
      {
        v9 = v16;
        do
        {
          if ( v4 >= 0x40 )
          {
            break;
          }
          if ( (v8 & 1) != 0 )
          {
            QuadPart = (_DWORD *)*((_QWORD *)v9 + 2);
            if ( _bittest64((const __int64 *)&QuadPart, v4) )
            {
              LODWORD(QuadPart) = *((_DWORD *)v9 + 6);
              v10 = 0;
              v14 = (unsigned int)QuadPart;
              if ( (_DWORD)QuadPart )
              {
                v11 = v14;
                QuadPart = v9 + 32;
                v15 = v9 + 32;
                do
                {
                  if ( *QuadPart == v4 )
                  {
                    IsXSaveFeatureAllowed = KiIsXSaveFeatureAllowed(
                                              (__int64)v9,
                                              v10,
                                              (__int64)CurrentPrcb,
                                              (__int64)&v18);
                    v11 = v14;
                    if ( IsXSaveFeatureAllowed )
                    {
                      _bittestandset64(&v5, v4);
                    }
                    QuadPart = v15;
                  }
                  QuadPart += 4;
                  ++v10;
                  v15 = QuadPart;
                }
                while ( v10 < v11 );
              }
            }
          }
          ++v4;
          v8 >>= 1;
        }
        while ( v8 );
      }
      a2[67] &= v5;
      *a2 = v5 & v7;
    }
  }
  return (int)QuadPart;
}
