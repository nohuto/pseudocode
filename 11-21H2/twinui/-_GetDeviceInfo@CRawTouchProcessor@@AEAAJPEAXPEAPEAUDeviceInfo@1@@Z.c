/*
 * XREFs of ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x18035B240
 * Callers:
 *     ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x18035AE50 (-ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z @ 0x18035AB80 (--_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z.c)
 *     ?Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z @ 0x18035AC28 (-Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAXAEBQEAUDeviceInfo@CRawTouchProcessor@@PEAPEAU23@@Z @ 0x18035B164 (-_AddUpdateItem@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAX@Z @ 0x18035B57C (-s_LookupEntry@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@P.c)
 */

__int64 __fastcall CRawTouchProcessor::_GetDeviceInfo(
        CRawTouchProcessor *this,
        void *a2,
        struct CRawTouchProcessor::DeviceInfo **a3)
{
  void **v3; // rbp
  __int64 v6; // rax
  int updated; // edi
  struct CRawTouchProcessor::DeviceInfo *v8; // rax
  struct CRawTouchProcessor::DeviceInfo *v9; // rbx
  __int64 v10; // rdx
  void **v11; // rcx
  struct CRawTouchProcessor::DeviceInfo *v13; // [rsp+50h] [rbp+8h] BYREF
  void *v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = a2;
  *a3 = 0LL;
  v3 = (void **)((char *)this + 40);
  if ( *((_QWORD *)this + 7)
    && (v6 = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               *((_QWORD *)this + 7),
               *((unsigned int *)this + 11),
               &v14),
        *(_DWORD *)v6 == 1) )
  {
    updated = 0;
    *a3 = *(struct CRawTouchProcessor::DeviceInfo **)(v6 + 16);
  }
  else
  {
    v8 = (struct CRawTouchProcessor::DeviceInfo *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      v13 = v8;
      *(_OWORD *)v8 = 0LL;
      *((_OWORD *)v8 + 1) = 0LL;
      *((_OWORD *)v8 + 2) = 0LL;
      *((_DWORD *)v8 + 3) = 0;
      *((_DWORD *)v8 + 4) = 0;
      *((_DWORD *)v8 + 5) = 0;
      updated = CRawTouchProcessor::DeviceInfo::Initialize(v8, a2);
      v11 = (void **)v9;
      if ( updated < 0
        || (updated = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                        v3,
                        v10,
                        &v14,
                        &v13),
            v11 = (void **)v9,
            updated < 0) )
      {
        CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(v11);
      }
      else
      {
        *a3 = v9;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)updated;
}
