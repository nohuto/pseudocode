/*
 * XREFs of PpmParkCalculateUnparkCount
 * Callers:
 *     PpmCheckComputeHeteroResponse
 *     PpmCheckComputeMultiClassHeteroResponse
 * Callees:
 *     PpmEventHgsCoresUnparkedCount
 *     PpmEventParkingCountSelection
 *     PpmHeteroIsMultiClassParkingEnabled
 */

char PpmParkCalculateUnparkCount()
{
  __int64 v0; // rcx
  unsigned __int16 v1; // r13
  __int64 v2; // rbx
  unsigned __int8 v3; // r15
  char *v4; // r14
  unsigned int v5; // r12d
  bool v6; // zf
  char v7; // al
  unsigned __int8 v8; // bp
  unsigned __int8 v9; // di
  unsigned __int8 v10; // si
  _BYTE *v11; // rcx
  char v12; // si
  char v13; // r10
  unsigned int v14; // edx
  int v15; // r8d
  int v16; // r8d
  unsigned __int8 v17; // al
  __int16 v19; // [rsp+60h] [rbp-68h]
  unsigned int v20; // [rsp+68h] [rbp-60h]
  unsigned int v21; // [rsp+6Ch] [rbp-5Ch]
  unsigned int v22; // [rsp+70h] [rbp-58h]
  char v23; // [rsp+D0h] [rbp+8h]
  char v24; // [rsp+D8h] [rbp+10h]
  unsigned __int8 v25; // [rsp+E0h] [rbp+18h]
  char v26; // [rsp+E8h] [rbp+20h]

  if ( PpmIsParkingEnabled )
  {
    v0 = 55LL * dword_140C3D8AC;
    v24 = BYTE1(PpmCurrentProfile[v0 + 21]);
    v23 = PpmCurrentProfile[v0 + 21];
    v22 = PpmCurrentProfile[v0 + 22];
    v25 = BYTE6(PpmCurrentProfile[v0 + 20]);
    v21 = HIDWORD(PpmCurrentProfile[v0 + 21]);
    if ( PpmCheckCurrentPipelineId == 5 )
    {
      v21 = 0;
      v22 = 0;
    }
    v1 = 0;
    v19 = 0;
    if ( PpmParkNumNodes )
    {
      while ( 1 )
      {
        v2 = PpmParkNodes + 192LL * v1;
        if ( (*(_BYTE *)(v2 + 120) & 1) == 0 )
        {
          ++*(_DWORD *)v2;
          v3 = 0;
          v20 = *(_DWORD *)v2;
          if ( *(_BYTE *)(v2 + 11) )
          {
            break;
          }
        }
LABEL_66:
        v19 = ++v1;
        if ( v1 >= (unsigned int)PpmParkNumNodes )
        {
          return 1;
        }
      }
      while ( 1 )
      {
        v4 = (char *)(*(_QWORD *)(v2 + 184) + 104LL * v3);
        v5 = (unsigned __int8)*v4;
        if ( ((unsigned __int8)(v3 != 0 ? 4 : 2) & *(_BYTE *)(v2 + 120)) == 0
          || (v6 = !PpmHeteroIsMultiClassParkingEnabled(), v7 = 1, !v6) )
        {
          v7 = 0;
        }
        if ( !(_BYTE)v5 || v7 )
        {
          goto LABEL_64;
        }
        v8 = PpmParkGranularity;
        if ( PpmParkUnparkCores )
        {
          v8 = 1;
        }
        if ( PpmHeteroIsMultiClassParkingEnabled() )
        {
          if ( *(_BYTE *)(v2 + 121) )
          {
            v9 = v4[3];
            v10 = v4[98];
            goto LABEL_22;
          }
        }
        else if ( !v3 )
        {
          if ( *(_BYTE *)(v2 + 121) )
          {
            v11 = *(_BYTE **)(v2 + 184);
            if ( v11[107] >= v11[109] )
            {
              v9 = v11[97];
              v10 = v11[98];
              goto LABEL_22;
            }
          }
        }
        v10 = *(_BYTE *)(v2 + 117);
        v9 = *(_BYTE *)(v2 + 116);
LABEL_22:
        v26 = v9;
        if ( PpmHeteroIsMultiClassParkingEnabled() && *(_BYTE *)(v2 + 121)
          || PpmParkUnparkCores && PpmParkGranularity != 1
          || v9 >= (unsigned __int8)v5
          || v10 <= v25 )
        {
          v12 = 0;
        }
        else
        {
          ++v9;
          v12 = 1;
        }
        v13 = PpmParkUnparkCores;
        v14 = (unsigned __int8)v4[4];
        if ( PpmParkUnparkCores )
        {
          v12 |= 2u;
          v14 /= (unsigned __int8)PpmParkGranularity;
        }
        if ( (unsigned __int8)v14 >= v9 )
        {
          if ( (unsigned __int8)v14 > v9 && (unsigned __int8)v14 >= v8 && v20 >= v21 )
          {
            v12 |= 8u;
            *(_DWORD *)v2 = 0;
            switch ( v23 )
            {
              case 0:
                goto LABEL_54;
              case 1:
                LOBYTE(v14) = v14 - v8;
                break;
              case 2:
                LOBYTE(v14) = v8;
                break;
              case 3:
                v16 = *(unsigned __int8 *)(v2 + 119);
                if ( (unsigned __int8)v14 <= v16 + (unsigned int)(unsigned __int8)PpmParkGranularity )
                {
                  LOBYTE(v14) = PpmParkGranularity;
                }
                else
                {
                  LOBYTE(v14) = v14 - v16;
                }
                break;
            }
          }
        }
        else
        {
          if ( (unsigned __int8)v14 >= (unsigned __int8)v5 )
          {
            goto LABEL_56;
          }
          if ( v20 < v22 )
          {
            goto LABEL_57;
          }
          v12 |= 4u;
          *(_DWORD *)v2 = 0;
          switch ( v24 )
          {
            case 0:
LABEL_54:
              LOBYTE(v14) = v9;
              break;
            case 1:
              LOBYTE(v14) = v8 + v14;
              break;
            case 2:
              goto LABEL_56;
            case 3:
              v15 = *(unsigned __int8 *)(v2 + 119);
              if ( v15 + (unsigned int)(unsigned __int8)v14 >= v5 )
              {
                goto LABEL_56;
              }
              LOBYTE(v14) = v15 + v14;
              break;
            default:
              goto LABEL_57;
          }
        }
        if ( (unsigned __int8)v14 >= (unsigned __int8)v5 )
        {
LABEL_56:
          LOBYTE(v14) = v5;
        }
LABEL_57:
        if ( v13 )
        {
          LOBYTE(v14) = PpmParkGranularity * v14;
        }
        v6 = PpmHeteroHgsParkingEnabled == 0;
        v4[3] = v14;
        if ( !v6 )
        {
          v17 = *(_BYTE *)(v2 + 160);
          *(_BYTE *)(v2 + 162) = v14;
          if ( (unsigned __int8)v14 >= v17 )
          {
            *(_BYTE *)(v2 + 161) = v14 - v17;
          }
          else
          {
            *(_BYTE *)(v2 + 162) = v17;
            *(_BYTE *)(v2 + 161) = 0;
          }
        }
        PpmEventHgsCoresUnparkedCount(v2);
        PpmEventParkingCountSelection(v3, v26, v4[4], v4[3], *v4, v12, v24, v23, v22, v21, v20);
LABEL_64:
        if ( ++v3 >= *(_BYTE *)(v2 + 11) )
        {
          v1 = v19;
          goto LABEL_66;
        }
      }
    }
  }
  return 1;
}
