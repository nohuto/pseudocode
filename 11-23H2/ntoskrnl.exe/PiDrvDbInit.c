/*
 * XREFs of PiDrvDbInit
 * Callers:
 *     PiPnpRtlInit
 * Callees:
 *     CmIsStateSeparationEnabled
 *     DrvDbOpenContext
 *     PiDrvDbEnumDriverStoreNodes
 *     PiDrvDbRegisterNode
 *     PiDrvDbSetupNodes
 *     PiDrvDbSuspendNodes
 */

__int64 __fastcall PiDrvDbInit(int a1)
{
  __int64 v1; // rdx
  int v2; // eax
  int v3; // eax
  int v4; // eax
  unsigned int v5; // edi
  const WCHAR **v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v12; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(v1) = 0;
  v12 = 0;
  if ( a1 )
  {
    if ( a1 == 2 )
    {
      v2 = PiDrvDbSetupNodes(2, 0LL);
      LODWORD(v1) = v2;
      if ( v2 >= 0 )
      {
        v3 = PiDrvDbSuspendNodes(0LL, (unsigned int)v2);
LABEL_16:
        LODWORD(v1) = v3;
      }
    }
  }
  else
  {
    qword_140C5B098 = (__int64)&PiDrvDbNodeList;
    PiDrvDbNodeList = (__int64)&PiDrvDbNodeList;
    v4 = DrvDbOpenContext();
    v1 = (unsigned int)v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      v6 = (const WCHAR **)&qword_1400089C8;
      while ( 1 )
      {
        v7 = *((unsigned int *)v6 - 4);
        if ( ((v7 & 4) == 0 || !(unsigned __int8)CmIsStateSeparationEnabled(v7, v1))
          && ((v7 & 0x80u) == 0LL || (unsigned __int8)CmIsStateSeparationEnabled(v7, v1)) )
        {
          v8 = PiDrvDbRegisterNode(*(v6 - 3), v7, *(v6 - 1), 0LL, *v6);
          v1 = (unsigned int)v8;
          if ( v8 < 0 )
          {
            break;
          }
        }
        ++v5;
        v6 += 4;
        if ( v5 >= 3 )
        {
          if ( (int)v1 >= 0 )
          {
            LODWORD(v1) = PiDrvDbEnumDriverStoreNodes(v7, (int *)&v12);
            if ( (int)v1 >= 0 )
            {
              LODWORD(v1) = v12;
              if ( (v12 & 0x80000000) == 0 )
              {
                LOBYTE(v9) = 1;
                v10 = PiDrvDbSuspendNodes(v9, v12);
                LODWORD(v1) = v10;
                if ( v10 >= 0 )
                {
                  v3 = PiDrvDbSetupNodes(0, (unsigned int)v10);
                  goto LABEL_16;
                }
              }
            }
          }
          return (unsigned int)v1;
        }
      }
    }
  }
  return (unsigned int)v1;
}
