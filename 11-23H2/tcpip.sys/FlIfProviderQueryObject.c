/*
 * XREFs of FlIfProviderQueryObject
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequest
 *     memmove
 */

__int64 __fastcall FlIfProviderQueryObject(__int64 *a1, unsigned int a2, int *a3, _QWORD *a4)
{
  __int64 v4; // r14
  unsigned int v5; // esi
  const void *v6; // r12
  unsigned int v7; // ebp
  __int64 result; // rax
  unsigned int v13; // ebx
  int AllParameters; // eax
  int v15; // eax
  unsigned int v16; // edi
  unsigned int v17; // edi
  unsigned int v18; // edi
  unsigned int v19; // edi
  __int64 v20; // [rsp+20h] [rbp-68h]
  __int64 v21; // [rsp+28h] [rbp-60h]
  __int64 v22; // [rsp+30h] [rbp-58h]
  __int64 v23; // [rsp+38h] [rbp-50h]
  __int64 v24; // [rsp+40h] [rbp-48h]
  __int64 v25; // [rsp+50h] [rbp-38h]
  int ThreadObjectCompartmentId; // [rsp+90h] [rbp+8h]

  v4 = a1[72];
  v5 = 0;
  v6 = 0LL;
  v7 = 0;
  if ( !v4 )
  {
    v4 = a1[73];
  }
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  if ( *(_DWORD *)(v4 + 992) == ThreadObjectCompartmentId
    || (result = NdisSetThreadObjectCompartmentId((__int64)KeGetCurrentThread()), v5 = result, (int)result >= 0) )
  {
    if ( a2 > 0x1010101 )
    {
      if ( a2 == 16843010 )
      {
        goto LABEL_36;
      }
    }
    else
    {
      if ( a2 == 16843009 )
      {
        goto LABEL_36;
      }
      if ( a2 <= 0x10287 )
      {
        if ( a2 == 66183 )
        {
          v13 = 216;
          if ( (unsigned int)*a3 < 0xD8 )
          {
LABEL_49:
            v5 = -1073676266;
            goto LABEL_53;
          }
          LODWORD(v25) = 0;
          LODWORD(v24) = 216;
          LODWORD(v22) = 0;
          LODWORD(v20) = 8;
          AllParameters = NsiGetAllParameters(
                            1LL,
                            (__int64)&NPI_MS_NDIS_MODULEID,
                            0LL,
                            v4 + 944,
                            v20,
                            0LL,
                            v22,
                            (__int64)a4,
                            v24,
                            0LL,
                            v25);
LABEL_51:
          v5 = AllParameters;
          if ( AllParameters >= 0 )
          {
            *a3 = v13;
          }
          goto LABEL_53;
        }
        if ( a2 != 66176 )
        {
          if ( a2 == 66177 || a2 == 66178 )
          {
LABEL_16:
            if ( (unsigned int)*a3 >= 8 )
            {
              *a4 = 0LL;
              *a3 = 8;
            }
            goto LABEL_53;
          }
          if ( a2 != 66179 )
          {
            switch ( a2 )
            {
              case 0x10284u:
                v6 = (const void *)(v4 + 976);
                break;
              case 0x10285u:
                v6 = (const void *)(v4 + 984);
                break;
              case 0x10286u:
                goto LABEL_16;
              default:
                goto LABEL_35;
            }
            v7 = 8;
LABEL_53:
            if ( *(_DWORD *)(v4 + 992) != ThreadObjectCompartmentId )
            {
              NdisSetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
            }
            if ( v7 )
            {
              if ( *a3 < v7 )
              {
                return (unsigned int)-1073676266;
              }
              else
              {
                memmove(a4, v6, v7);
                *a3 = v7;
              }
            }
            return v5;
          }
          goto LABEL_29;
        }
LABEL_36:
        v15 = 0;
        v13 = 0;
        v16 = a2 - 66176;
        if ( v16 )
        {
          v17 = v16 - 8;
          if ( v17 )
          {
            v18 = v17 - 2;
            if ( v18 )
            {
              v19 = v18 - 16776823;
              if ( v19 )
              {
                if ( v19 != 1 )
                {
LABEL_50:
                  LODWORD(v24) = v15;
                  LODWORD(v23) = v13;
                  LODWORD(v21) = 1;
                  LODWORD(v20) = 8;
                  AllParameters = NsiGetParameter(
                                    1LL,
                                    (__int64)&NPI_MS_NDIS_MODULEID,
                                    1LL,
                                    v4 + 944,
                                    v20,
                                    v21,
                                    (__int64)a4,
                                    v23,
                                    v24);
                  goto LABEL_51;
                }
                v15 = 548;
              }
              else
              {
                v15 = 582;
              }
              v13 = 34;
LABEL_48:
              if ( *a3 < v13 )
              {
                goto LABEL_49;
              }
              goto LABEL_50;
            }
            v15 = 644;
          }
          else
          {
            v15 = 616;
          }
          v13 = 4;
          goto LABEL_48;
        }
        v15 = 640;
        v13 = 1;
        goto LABEL_48;
      }
      switch ( a2 )
      {
        case 0x10288u:
          goto LABEL_36;
        case 0x10289u:
          v6 = (char *)a1 + 60;
          v7 = 516;
          goto LABEL_53;
        case 0x1028Au:
          goto LABEL_36;
        case 0x1028Bu:
          v6 = (const void *)(v4 + 976);
          v7 = 16;
          goto LABEL_53;
        case 0x1028Cu:
          v6 = (const void *)(v4 + 1024);
          goto LABEL_30;
        case 0x1028Du:
LABEL_29:
          v6 = (const void *)(v4 + 960);
LABEL_30:
          v7 = 4;
          goto LABEL_53;
      }
    }
LABEL_35:
    v5 = FlpNdisRequest(v4, 0, 0, a2, (__int64)a4, *a3, 0LL);
    goto LABEL_53;
  }
  return result;
}
