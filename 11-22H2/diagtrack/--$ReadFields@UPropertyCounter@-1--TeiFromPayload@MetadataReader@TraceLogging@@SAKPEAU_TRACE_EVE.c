/*
 * XREFs of ??$ReadFields@UPropertyCounter@?1??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?1??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z@@Z @ 0x18005EFD0
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x18005DB80 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@P.c)
 * Callees:
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x18005F5FC (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x1800DB268 (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 */

__int64 __fastcall Z::ReadFields<`TraceLogging::MetadataReader::TeiFromPayload'::`2'::PropertyCounter,unsigned long near * const volatile,_TRACE_EVENT_INFO *,unsigned long,unsigned long *,_EVENT_RECORD const *,unsigned short *>(
        unsigned __int8 **a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5,
        _BYTE *a6)
{
  unsigned __int8 **v6; // r10
  unsigned __int64 v8; // rcx
  unsigned __int8 *v10; // r8
  __int64 v11; // rax
  char *v12; // r8
  char *v13; // rdi
  __int64 v14; // r9
  char v15; // r11
  unsigned __int8 *v16; // rax
  unsigned __int16 *v17; // rax
  __int64 result; // rax
  __int64 v19; // rdi
  unsigned __int8 v20; // r11
  unsigned __int8 *v21; // rbp
  __int64 v22; // rbx
  unsigned __int8 *v23; // rax
  char v24; // cl
  unsigned __int8 *v25; // rdx
  __int64 v26; // r8
  char *v27; // rcx
  int v28; // eax
  char v29; // al
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned __int8 *v34; // rdx
  char v35; // al
  char *v36; // rcx
  char v37; // al
  __int64 v38; // rax
  __int64 v39; // rdx
  unsigned __int8 *v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  unsigned __int8 v43; // [rsp+28h] [rbp-30h]
  char v44; // [rsp+29h] [rbp-2Fh]
  unsigned __int16 v45[7]; // [rsp+2Ah] [rbp-2Eh] BYREF
  __int16 v46[16]; // [rsp+38h] [rbp-20h] BYREF

  v6 = a1;
  v8 = (unsigned __int64)a1[1];
  v10 = *v6;
  if ( v8 - (unsigned __int64)*v6 >= 2 )
  {
    v11 = *(unsigned __int16 *)v10;
    v12 = (char *)(v10 + 2);
    *v6 = (unsigned __int8 *)v12;
    if ( (unsigned int)v11 > 4 )
    {
      v13 = &v12[v11 - 2];
      if ( (unsigned __int64)v13 <= v8 )
      {
        v6[1] = (unsigned __int8 *)v13;
        *a2 = 0;
        v14 = 0LL;
        while ( v13 != v12 )
        {
          v15 = *v12++;
          *v6 = (unsigned __int8 *)v12;
          if ( (unsigned int)v14 <= 0x15 )
          {
            *a2 |= (v15 & 0x7F) << (21 - v14);
            v14 = (unsigned int)(v14 + 7);
          }
          if ( v15 >= 0 )
          {
            *(_QWORD *)a3 = v12;
            while ( 1 )
            {
              v16 = *v6;
              if ( !**v6 )
                break;
              v17 = (unsigned __int16 *)(v16 + 1);
              *v6 = (unsigned __int8 *)v17;
              if ( v17 == (unsigned __int16 *)v6[1] )
                return 1392LL;
            }
            *v6 = v16 + 1;
            *(_WORD *)(a4 + 4) = -1;
            *(_BYTE *)a4 = 0;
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
              LOBYTE(v19) = 0;
              *(_WORD *)(a4 + 1) = -32767;
              v20 = 1;
              v21 = *v6;
              while ( *v6 < v6[1] )
              {
                if ( (unsigned __int8)v19 >= 0x80u || v20 >= 0x80u )
                  return 1392LL;
                v22 = a4 + 6LL * v20;
                *(_WORD *)(v22 + 4) = (unsigned __int16)*v6 - (_WORD)v21;
                v23 = *v6;
                while ( 1 )
                {
                  v24 = *v23++;
                  *v6 = v23;
                  v25 = v6[1];
                  if ( !v24 )
                    break;
                  if ( v23 == v25 )
                    return 1392LL;
                }
                if ( v25 == v23 )
                  return 1392LL;
                v27 = (char *)(v23 + 1);
                v43 = *v23;
                v26 = *v23;
                *v6 = v23 + 1;
                if ( (v26 & 0x80u) != 0LL )
                {
                  if ( v25 == (unsigned __int8 *)v27 )
                    return 1392LL;
                  v35 = *v27;
                  v36 = v27 + 1;
                  v44 = v35;
                  *v6 = (unsigned __int8 *)v36;
                  if ( v35 < 0 )
                  {
                    while ( v25 != (unsigned __int8 *)v36 )
                    {
                      v37 = *v36++;
                      *v6 = (unsigned __int8 *)v36;
                      if ( v37 >= 0 )
                        goto LABEL_25;
                    }
                    return 1392LL;
                  }
                }
                else
                {
                  v44 = 0;
                }
LABEL_25:
                v45[0] = 0;
                v28 = v26 & 0x60;
                if ( v28 == 32 )
                {
                  if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(v6, v45, v26, v14) )
                    return 1392LL;
                  LOBYTE(v26) = v43;
                  if ( (v43 & 0x7F) == 0x20 )
                  {
                    if ( v45[0] > 0x7Fu )
                      return 1392LL;
                    LOBYTE(v26) = 24;
                    v44 = v45[0];
                  }
                }
                else if ( v28 == 96 )
                {
                  if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(v6, v46, v26, v14)
                    || v46[0] && (unsigned int)TraceLogging::MetadataReader::Skip<unsigned short>(v42) )
                  {
                    return 1392LL;
                  }
                  LOBYTE(v26) = v43;
                }
                if ( (v26 & 0x40) != 0 || (v26 & 0x1F) == 0xE )
                  v29 = 2;
                else
                  v29 = 1;
                *a6 += v29;
                *(_BYTE *)v22 = v19;
                --*(_BYTE *)(a4 + 6LL * (unsigned __int8)v19 + 2);
                v30 = a4 + 6LL * (unsigned __int8)v19;
                if ( (v26 & 0x1F) == 0x18 && (v26 & 0x60) != 0x60 && (v44 & 0x7F) != 0 )
                {
                  *(_BYTE *)(v22 + 2) = v44 & 0x7F;
                  *(_BYTE *)(v22 + 1) = v20 + 1;
                  v38 = *(unsigned __int8 *)(v30 + 1);
                  if ( (_BYTE)v38 == v20 )
                  {
                    *(_BYTE *)(v22 + 3) = v20;
                    LOBYTE(v19) = v20;
                  }
                  else
                  {
                    LOBYTE(v19) = v20;
                    v39 = *(unsigned __int8 *)(a4 + 6 * v38 + 3);
                    *(_BYTE *)(v22 + 3) = v39;
                    *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6 * v39 + 2) + 3) = v20;
                    *(_BYTE *)(a4 + 6 * v39 + 2) = v20;
                  }
                  ++v20;
                }
                else
                {
                  *(_BYTE *)(v22 + 1) = 0;
                  v31 = *(unsigned __int8 *)(v30 + 1);
                  if ( (_BYTE)v31 == v20 )
                  {
                    *(_BYTE *)(v22 + 2) = v20;
                    *(_BYTE *)(v22 + 3) = v20;
                  }
                  else
                  {
                    v32 = *(unsigned __int8 *)(a4 + 6 * v31 + 3);
                    v33 = a4 + 6 * v32;
                    *(_BYTE *)(v22 + 2) = *(_BYTE *)(v33 + 2);
                    *(_BYTE *)(v22 + 3) = v32;
                    *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(v33 + 2) + 3) = v20;
                    *(_BYTE *)(v33 + 2) = v20;
                  }
                  for ( ; (_BYTE)v19; v34[2] = *(_BYTE *)(a4 + 6 * v19 + 1) )
                  {
                    v34 = (unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v19);
                    if ( v34[2] )
                      break;
                    v19 = *v34;
                  }
                  ++v20;
                }
              }
              if ( *v6 != v6[1] )
                return 1392LL;
              *v6 = v21;
              *a5 = v20;
              if ( (_BYTE)v19 )
              {
                do
                {
                  v40 = (unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v19);
                  if ( v40[1] >= v20 )
                    v40[1] = 0;
                  v41 = *v40;
                  LOBYTE(v19) = *v40;
                  v40[2] = *(_BYTE *)(a4 + 6 * v41 + 1);
                }
                while ( (_BYTE)v41 );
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
