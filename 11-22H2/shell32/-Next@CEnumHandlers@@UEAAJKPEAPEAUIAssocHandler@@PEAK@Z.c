/*
 * XREFs of ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x18033DE50
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x1801AE9CA (-Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1801AEFAA (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x1801AF1B8 (-_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1801AF306 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x18033E1C4 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180340B24 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180340FF4 (-_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 */

__int64 __fastcall CEnumHandlers::Next(
        CEnumHandlers *this,
        unsigned int a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  unsigned int v6; // esi
  unsigned int v8; // ebx
  BOOL v10; // r12d
  unsigned int v12; // [rsp+68h] [rbp+48h] BYREF
  struct CAssocHandler *v13; // [rsp+78h] [rbp+58h] BYREF

  v6 = 0;
  v8 = 0;
  v13 = 0LL;
  v12 = 0;
  memset_0(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      if ( !(unsigned int)CEnumHandlers::_NextDefault(this, &v13) )
        break;
      CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
      v8 = v12;
    }
    while ( v12 < a2 );
    if ( v8 < a2 )
    {
      do
      {
        if ( !(unsigned int)CEnumHandlers::_NextStateRepo(this, &v13) )
          break;
        CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
        v8 = v12;
      }
      while ( v12 < a2 );
      if ( v8 < a2 )
      {
        do
        {
          if ( !(unsigned int)CDefaultProgramsMatches::Next((CEnumHandlers *)((char *)this + 24), &v13) )
            break;
          CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
          v8 = v12;
        }
        while ( v12 < a2 );
        if ( v8 < a2 )
        {
          do
          {
            if ( !(unsigned int)CDefaultProgramsMatches::Next((CEnumHandlers *)((char *)this + 88), &v13) )
              break;
            CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
            v8 = v12;
          }
          while ( v12 < a2 );
          if ( v8 < a2 )
          {
            do
            {
              if ( !CEnumHandlers::_NextOpenWithList(
                      (const unsigned __int16 **)this,
                      (CEnumHandlers *)((char *)this + 152),
                      &v13) )
                break;
              CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
              v8 = v12;
            }
            while ( v12 < a2 );
            if ( v8 < a2 )
            {
              do
              {
                if ( !CEnumHandlers::_NextOpenWithList(
                        (const unsigned __int16 **)this,
                        (CEnumHandlers *)((char *)this + 168),
                        &v13) )
                  break;
                CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
                v8 = v12;
              }
              while ( v12 < a2 );
              if ( v8 < a2 )
              {
                do
                {
                  v10 = 0;
                  v13 = 0LL;
                  if ( !*((_DWORD *)this + 180) )
                    break;
                  while ( !v10 )
                  {
                    if ( (unsigned int)CMRUEnumHandlers::Next((CEnumHandlers *)((char *)this + 184)) )
                      v10 = (int)_CreateAssocHandler(
                                   128,
                                   *((const unsigned __int16 **)this + 2),
                                   (const WCHAR *)this + 98,
                                   &v13) >= 0;
                    else
                      *((_DWORD *)this + 180) = 0;
                    if ( !*((_DWORD *)this + 180) )
                    {
                      if ( !v10 )
                        goto LABEL_28;
                      break;
                    }
                  }
                  CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
                  v8 = v12;
                }
                while ( v12 < a2 );
LABEL_28:
                if ( v8 < a2 )
                {
                  do
                  {
                    if ( !CEnumHandlers::_NextOpenWithList(
                            (const unsigned __int16 **)this,
                            (CEnumHandlers *)((char *)this + 728),
                            &v13) )
                      break;
                    CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
                    v8 = v12;
                  }
                  while ( v12 < a2 );
                  if ( v8 < a2 )
                  {
                    do
                    {
                      if ( !CEnumHandlers::_NextOpenWithList(
                              (const unsigned __int16 **)this,
                              (CEnumHandlers *)((char *)this + 744),
                              &v13) )
                        break;
                      CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
                      v8 = v12;
                    }
                    while ( v12 < a2 );
                    if ( v8 < a2 )
                    {
                      do
                      {
                        if ( !CEnumHandlers::_NextOpenWithList(
                                (const unsigned __int16 **)this,
                                (CEnumHandlers *)((char *)this + 760),
                                &v13) )
                          break;
                        CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
                        v8 = v12;
                      }
                      while ( v12 < a2 );
                      if ( v8 < a2 )
                      {
                        do
                        {
                          if ( !CEnumHandlers::_NextOpenWithList(
                                  (const unsigned __int16 **)this,
                                  (CEnumHandlers *)((char *)this + 776),
                                  &v13) )
                            break;
                          CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
                          v8 = v12;
                        }
                        while ( v12 < a2 );
                        while ( v8 < a2
                             && CEnumHandlers::_NextOpenWithList(
                                  (const unsigned __int16 **)this,
                                  (CEnumHandlers *)((char *)this + 792),
                                  &v13) )
                        {
                          CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
                          v8 = v12;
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
  if ( a4 )
    *a4 = v8;
  LOBYTE(v6) = v8 == 0;
  return v6;
}
