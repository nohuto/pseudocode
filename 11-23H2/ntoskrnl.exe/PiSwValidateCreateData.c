/*
 * XREFs of PiSwValidateCreateData
 * Callers:
 *     PiSwIrpStartCreateWorker
 * Callees:
 *     PiSwIsValidPnpId
 *     PiSwValidatePropertyArray
 *     PnpValidateMultiSz
 *     SeValidSecurityDescriptor
 */

__int64 __fastcall PiSwValidateCreateData(__int64 a1)
{
  unsigned int v2; // esi
  _WORD *v3; // rax
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rcx
  char v6; // dl
  _WORD *v7; // r9
  __int64 v8; // r9
  __int64 v9; // r10
  unsigned __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // eax
  size_t v14; // rcx
  __int16 *i; // r9
  __int64 v16; // rax
  __int64 v17; // r9
  unsigned int v18; // eax
  size_t v19; // rcx
  __int16 *j; // r9
  __int64 v21; // rax
  __int64 v22; // r9
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  void *v26; // rdx
  ULONG v27; // ecx
  __int64 v28; // rcx
  unsigned int v29; // edx

  v2 = -1073741811;
  if ( a1 )
  {
    v3 = *(_WORD **)(a1 + 8);
    if ( v3 )
    {
      if ( *v3 )
      {
        v4 = -1LL;
        v5 = -1LL;
        do
        {
          ++v5;
        }
        while ( v3[v5] );
        if ( v5 <= 0xC7 )
        {
          if ( *(_QWORD *)a1 )
          {
            if ( **(_WORD **)a1 )
            {
              if ( PiSwIsValidPnpId(*(__int16 **)a1, 0) )
              {
                v7 = *(_WORD **)(a1 + 16);
                if ( v7 )
                {
                  if ( *v7 )
                  {
                    if ( PiSwIsValidPnpId(*(__int16 **)(a1 + 16), v6) )
                    {
                      v11 = -1LL;
                      do
                      {
                        ++v11;
                      }
                      while ( *(_WORD *)(v8 + 2 * v11) );
                      v12 = -1LL;
                      do
                      {
                        ++v12;
                      }
                      while ( *(_WORD *)(v9 + 2 * v12) );
                      if ( v11 + v12 + 5 <= v10 && (*(_DWORD *)(a1 + 64) & 0xFFFFFFF0) == 0 )
                      {
                        v13 = *(_DWORD *)(a1 + 24);
                        if ( v13 <= 0x3FF && (v13 || !*(_QWORD *)(a1 + 32)) )
                        {
                          v14 = *(_QWORD *)(a1 + 32);
                          if ( v14 )
                          {
                            if ( PnpValidateMultiSz(v14, *(unsigned int *)(a1 + 24)) < 0 )
                            {
                              return v2;
                            }
                            for ( i = *(__int16 **)(a1 + 32); *i; i = (__int16 *)(v17 + 2 * v16 + 2) )
                            {
                              if ( !PiSwIsValidPnpId(i, 1) )
                              {
                                return v2;
                              }
                              v16 = -1LL;
                              do
                              {
                                ++v16;
                              }
                              while ( *(_WORD *)(v17 + 2 * v16) );
                            }
                          }
                          else if ( v13 )
                          {
                            return v2;
                          }
                          v18 = *(_DWORD *)(a1 + 40);
                          if ( v18 <= 0x3FF && (v18 || !*(_QWORD *)(a1 + 48)) )
                          {
                            v19 = *(_QWORD *)(a1 + 48);
                            if ( v19 )
                            {
                              if ( PnpValidateMultiSz(v19, *(unsigned int *)(a1 + 40)) < 0 )
                              {
                                return v2;
                              }
                              for ( j = *(__int16 **)(a1 + 48); *j; j = (__int16 *)(v22 + 2 * v21 + 2) )
                              {
                                if ( !PiSwIsValidPnpId(j, 1) )
                                {
                                  return v2;
                                }
                                v21 = -1LL;
                                do
                                {
                                  ++v21;
                                }
                                while ( *(_WORD *)(v22 + 2 * v21) );
                              }
                            }
                            else if ( v18 )
                            {
                              return v2;
                            }
                            v23 = *(_QWORD *)(a1 + 72);
                            if ( !v23 )
                            {
                              goto LABEL_63;
                            }
                            v24 = -1LL;
                            do
                            {
                              ++v24;
                            }
                            while ( *(_WORD *)(v23 + 2 * v24) );
                            if ( v24 <= 0x7FFE )
                            {
LABEL_63:
                              v25 = *(_QWORD *)(a1 + 80);
                              if ( !v25 )
                              {
                                goto LABEL_46;
                              }
                              do
                              {
                                ++v4;
                              }
                              while ( *(_WORD *)(v25 + 2 * v4) );
                              if ( v4 <= 0x7FFE )
                              {
LABEL_46:
                                v26 = *(void **)(a1 + 96);
                                if ( v26 || !*(_DWORD *)(a1 + 88) )
                                {
                                  v27 = *(_DWORD *)(a1 + 88);
                                  if ( (v27 || !v26)
                                    && (!v26 || SeValidSecurityDescriptor(v27, v26))
                                    && ((*(_DWORD *)(a1 + 64) & 8) == 0 || *(_QWORD *)(a1 + 32) || *(_QWORD *)(a1 + 48)) )
                                  {
                                    v28 = *(_QWORD *)(a1 + 112);
                                    if ( v28 || !*(_DWORD *)(a1 + 104) )
                                    {
                                      v29 = *(_DWORD *)(a1 + 104);
                                      if ( v29 || !v28 )
                                      {
                                        return (unsigned int)PiSwValidatePropertyArray(v28, v29);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v2;
}
