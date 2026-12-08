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
  int v1; // edx
  int v3; // edi
  const WCHAR **i; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v8 = 0;
  if ( a1 )
  {
    if ( a1 == 2 )
    {
      v1 = PiDrvDbSetupNodes(2);
      if ( v1 >= 0 )
      {
        return (unsigned int)PiDrvDbSuspendNodes(0LL);
      }
    }
  }
  else
  {
    qword_140C5B098 = (__int64)&PiDrvDbNodeList;
    PiDrvDbNodeList = (__int64)&PiDrvDbNodeList;
    v1 = DrvDbOpenContext();
    if ( v1 >= 0 )
    {
      v3 = 0;
      for ( i = (const WCHAR **)&qword_1400089C8; ; i += 4 )
      {
        LODWORD(v5) = *((_DWORD *)i - 4);
        if ( ((v5 & 4) == 0 || !CmIsStateSeparationEnabled()) && ((v5 & 0x80u) == 0LL || CmIsStateSeparationEnabled()) )
        {
          v1 = PiDrvDbRegisterNode(*(i - 3), v5, *(i - 1), 0LL, *i);
          if ( v1 < 0 )
          {
            break;
          }
        }
        if ( (unsigned int)++v3 >= 3 )
        {
          if ( v1 >= 0 )
          {
            v1 = PiDrvDbEnumDriverStoreNodes(v5, &v8);
            if ( v1 >= 0 )
            {
              v1 = v8;
              if ( v8 >= 0 )
              {
                LOBYTE(v6) = 1;
                v1 = PiDrvDbSuspendNodes(v6);
                if ( v1 >= 0 )
                {
                  return (unsigned int)PiDrvDbSetupNodes(0);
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
