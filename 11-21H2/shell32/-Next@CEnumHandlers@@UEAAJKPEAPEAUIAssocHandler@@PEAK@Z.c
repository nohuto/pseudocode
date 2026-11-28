/*
 * XREFs of ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1802EABC0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x1802EAA40 (-Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x1802EAF30 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1802ED4F8 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x1802EDBA4 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1802EE084 (-_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x1802EE148 (-_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1802EE298 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 */

__int64 __fastcall CEnumHandlers::Next(
        CEnumHandlers *this,
        unsigned int a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  unsigned int v6; // esi
  unsigned int v8; // ebx
  BOOL v10; // ecx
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
        if ( !CEnumHandlers::_NextStateRepo(this, &v13) )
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
              if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 152), &v13) )
                break;
              CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
              v8 = v12;
            }
            while ( v12 < a2 );
            if ( v8 < a2 )
            {
              do
              {
                if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 168), &v13) )
                  break;
                CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
                v8 = v12;
              }
              while ( v12 < a2 );
              if ( v8 < a2 )
              {
                while ( 2 )
                {
                  v10 = 0;
                  v13 = 0LL;
                  if ( *((_DWORD *)this + 180) )
                  {
                    while ( !v10 )
                    {
                      if ( !(unsigned int)CMRUEnumHandlers::Next((CEnumHandlers *)((char *)this + 184)) )
                      {
                        *((_DWORD *)this + 180) = 0;
                        goto LABEL_28;
                      }
                      v10 = (int)_CreateAssocHandler(128LL, *((_QWORD *)this + 2), (char *)this + 196, &v13) >= 0;
                      if ( !*((_DWORD *)this + 180) )
                      {
                        if ( !v10 )
                          goto LABEL_28;
                        break;
                      }
                    }
                    CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
                    v8 = v12;
                    if ( v12 < a2 )
                      continue;
                  }
                  break;
                }
LABEL_28:
                if ( v8 < a2 )
                {
                  do
                  {
                    if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(
                                          this,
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
                      if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(
                                            this,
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
                        if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(
                                              this,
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
                          if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(
                                                this,
                                                (CEnumHandlers *)((char *)this + 776),
                                                &v13) )
                            break;
                          CEnumHandlers::_HandleNewAssoc(this, &v13, &a3[v8], &v12);
                          v8 = v12;
                        }
                        while ( v12 < a2 );
                        while ( v8 < a2
                             && (unsigned int)CEnumHandlers::_NextOpenWithList(
                                                this,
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
