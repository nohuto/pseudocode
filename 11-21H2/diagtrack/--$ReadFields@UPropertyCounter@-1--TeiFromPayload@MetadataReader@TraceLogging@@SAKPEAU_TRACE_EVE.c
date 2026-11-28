/*
 * XREFs of ??$ReadFields@UPropertyCounter@?1??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?1??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z@@Z @ 0x18009F4E0
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x18009E080 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@P.c)
 * Callees:
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x18009FB78 (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x180127F1C (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 */

__int64 __fastcall Z::ReadFields<`TraceLogging::MetadataReader::TeiFromPayload'::`2'::PropertyCounter,unsigned long near * const volatile,_TRACE_EVENT_INFO *,unsigned long,unsigned long *,_EVENT_RECORD const *,unsigned short *>(
        char **a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5,
        _BYTE *a6)
{
  char **v6; // r10
  unsigned __int64 v8; // rcx
  char *v10; // r8
  __int64 v11; // rax
  char *v12; // r8
  char *v13; // rdi
  unsigned int v14; // r9d
  char v15; // r11
  char *v16; // rcx
  char v17; // al
  __int64 result; // rax
  unsigned int v19; // edi
  _BYTE *v20; // rbx
  __int64 v21; // r15
  unsigned __int8 v22; // bp
  char *v23; // r13
  __int64 v24; // r14
  char *v25; // rax
  char v26; // cl
  char *v27; // r8
  char v28; // r11
  char *v29; // r9
  int v30; // eax
  char v31; // al
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  unsigned __int8 *v36; // rdx
  char v37; // al
  char *v38; // r9
  int v39; // esi
  char v40; // bl
  __int64 v41; // rax
  __int64 v42; // rdx
  unsigned __int8 *v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  char v46; // [rsp+28h] [rbp-40h]
  char v47; // [rsp+29h] [rbp-3Fh]
  unsigned __int16 v48[7]; // [rsp+2Ah] [rbp-3Eh] BYREF
  __int16 v49[24]; // [rsp+38h] [rbp-30h] BYREF

  v6 = a1;
  v8 = (unsigned __int64)a1[1];
  v10 = *v6;
  if ( v8 - (unsigned __int64)*v6 >= 2 )
  {
    v11 = *(unsigned __int16 *)v10;
    v12 = v10 + 2;
    *v6 = v12;
    if ( (unsigned int)v11 > 4 )
    {
      v13 = &v12[v11 - 2];
      if ( (unsigned __int64)v13 <= v8 )
      {
        v6[1] = v13;
        *a2 = 0;
        v14 = 0;
        while ( v13 != v12 )
        {
          v15 = *v12++;
          *v6 = v12;
          if ( v14 <= 0x15 )
          {
            *a2 |= (v15 & 0x7F) << (21 - v14);
            v14 += 7;
          }
          if ( v15 >= 0 )
          {
            *(_QWORD *)a3 = v12;
            v16 = *v6;
            while ( 1 )
            {
              v17 = *v16++;
              *v6 = v16;
              if ( !v17 )
                break;
              if ( v16 == v6[1] )
                return 1392LL;
            }
            *(_BYTE *)a4 = 0;
            *(_WORD *)(a4 + 4) = -1;
            v19 = 0;
            *(_BYTE *)(a4 + 3) = 0;
            *(_QWORD *)(a3 + 8) = 24LL;
            if ( *v6 == v6[1] )
            {
              *(_WORD *)(a4 + 1) = 0;
              *a5 = 0;
              return 0LL;
            }
            else
            {
              v20 = a6;
              LOBYTE(v21) = 0;
              *(_WORD *)(a4 + 1) = -32767;
              v22 = 1;
              v23 = *v6;
              while ( *v6 < v6[1] )
              {
                if ( (unsigned __int8)v21 >= 0x80u || v22 >= 0x80u )
                  return 1392LL;
                v24 = a4 + 6LL * v22;
                *(_WORD *)(v24 + 4) = (unsigned __int16)*v6 - (_WORD)v23;
                v25 = *v6;
                while ( 1 )
                {
                  v26 = *v25++;
                  *v6 = v25;
                  v27 = v6[1];
                  if ( !v26 )
                    break;
                  if ( v25 == v27 )
                    return 1392LL;
                }
                if ( v27 == v25 )
                  return 1392LL;
                v29 = v25 + 1;
                v46 = *v25;
                v28 = *v25;
                *v6 = v25 + 1;
                if ( v28 < 0 )
                {
                  if ( v27 == v29 )
                    return 1392LL;
                  v37 = *v29;
                  v38 = v29 + 1;
                  v47 = v37;
                  *v6 = v38;
                  if ( v37 < 0 )
                  {
                    v39 = 0;
                    while ( v27 != v38 )
                    {
                      v40 = *v38++;
                      *v6 = v38;
                      if ( v19 <= 0x15 )
                      {
                        v39 |= (v40 & 0x7F) << (21 - v19);
                        v19 += 7;
                      }
                      if ( v40 >= 0 )
                      {
                        v20 = a6;
                        v19 = 0;
                        goto LABEL_25;
                      }
                    }
                    return 1392LL;
                  }
                }
                else
                {
                  v47 = 0;
                }
LABEL_25:
                v48[0] = 0;
                v30 = v28 & 0x60;
                if ( v30 == 32 )
                {
                  if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(v6, v48) )
                    return 1392LL;
                  v28 = v46;
                  if ( (v46 & 0x7F) == 0x20 )
                  {
                    if ( v48[0] > 0x7Fu )
                      return 1392LL;
                    v28 = 24;
                    v47 = v48[0];
                  }
                }
                else if ( v30 == 96 )
                {
                  if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(v6, v49)
                    || v49[0] && (unsigned int)TraceLogging::MetadataReader::Skip<unsigned short>(v45) )
                  {
                    return 1392LL;
                  }
                  v28 = v46;
                }
                if ( (v28 & 0x40) != 0 || (v28 & 0x1F) == 0xE )
                  v31 = 2;
                else
                  v31 = 1;
                *v20 += v31;
                *(_BYTE *)v24 = v21;
                --*(_BYTE *)(a4 + 6LL * (unsigned __int8)v21 + 2);
                v32 = a4 + 6LL * (unsigned __int8)v21;
                if ( (v28 & 0x1F) == 0x18 && (v28 & 0x60) != 0x60 && (v47 & 0x7F) != 0 )
                {
                  *(_BYTE *)(v24 + 2) = v47 & 0x7F;
                  *(_BYTE *)(v24 + 1) = v22 + 1;
                  v41 = *(unsigned __int8 *)(v32 + 1);
                  if ( (_BYTE)v41 == v22 )
                  {
                    *(_BYTE *)(v24 + 3) = v22;
                    LOBYTE(v21) = v22;
                  }
                  else
                  {
                    LOBYTE(v21) = v22;
                    v42 = *(unsigned __int8 *)(a4 + 6 * v41 + 3);
                    *(_BYTE *)(v24 + 3) = v42;
                    *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6 * v42 + 2) + 3) = v22;
                    *(_BYTE *)(a4 + 6 * v42 + 2) = v22;
                  }
                  ++v22;
                }
                else
                {
                  *(_BYTE *)(v24 + 1) = 0;
                  v33 = *(unsigned __int8 *)(v32 + 1);
                  if ( (_BYTE)v33 == v22 )
                  {
                    *(_BYTE *)(v24 + 2) = v22;
                    *(_BYTE *)(v24 + 3) = v22;
                  }
                  else
                  {
                    v34 = *(unsigned __int8 *)(a4 + 6 * v33 + 3);
                    v35 = a4 + 6 * v34;
                    *(_BYTE *)(v24 + 2) = *(_BYTE *)(v35 + 2);
                    *(_BYTE *)(v24 + 3) = v34;
                    *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(v35 + 2) + 3) = v22;
                    *(_BYTE *)(v35 + 2) = v22;
                  }
                  for ( ; (_BYTE)v21; v36[2] = *(_BYTE *)(a4 + 6 * v21 + 1) )
                  {
                    v36 = (unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v21);
                    if ( v36[2] )
                      break;
                    v21 = *v36;
                  }
                  ++v22;
                }
              }
              if ( *v6 != v6[1] )
                return 1392LL;
              *v6 = v23;
              *a5 = v22;
              if ( (_BYTE)v21 )
              {
                do
                {
                  v43 = (unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v21);
                  if ( v43[1] >= v22 )
                    v43[1] = 0;
                  v44 = *v43;
                  LOBYTE(v21) = *v43;
                  v43[2] = *(_BYTE *)(a4 + 6 * v44 + 1);
                }
                while ( (_BYTE)v44 );
              }
              *(_BYTE *)(a3 + 9) = 0x80 - *(_BYTE *)(a4 + 2);
              result = 0LL;
              *(_BYTE *)(a4 + 2) = 0;
            }
            return result;
          }
        }
      }
    }
  }
  return 1392LL;
}
