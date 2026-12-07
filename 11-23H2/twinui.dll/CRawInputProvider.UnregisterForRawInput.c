/*
 * XREFs of ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ
 *     ?_FreeBucket@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z
 *     ?_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z
 *     ?_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z
 *     ?_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z
 */

__int64 __fastcall CRawInputProvider::UnregisterForRawInput(CRawInputProvider *this, int a2)
{
  signed int v3; // edi
  __int64 v4; // rax
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v3 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((__int64)this + 56);
  if ( v3 >= 0 )
  {
    v4 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           *((_QWORD *)this + 9),
           *((_DWORD *)this + 15),
           (unsigned __int8 *)&v6);
    v3 = (unsigned int)CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
                         (_DWORD *)this + 14,
                         v4) == 0
       ? 0x8002802B
       : 0;
  }
  if ( *((_BYTE *)this + 89) && !CRawInputProvider::_WantInputType((__int64)this - 88, 1) )
  {
    CRawInputProvider::_RegisterMouseRawInput((CRawInputProvider *)((char *)this - 88), 0);
  }
  if ( *((_BYTE *)this + 90) && !CRawInputProvider::_WantInputType((__int64)this - 88, 2) )
  {
    CRawInputProvider::_RegisterKeyboardRawInput((CRawInputProvider *)((char *)this - 88), 0);
  }
  if ( *((_BYTE *)this + 88) && !CRawInputProvider::_WantInputType((__int64)this - 88, 12) )
  {
    CRawInputProvider::_RegisterDigitizerRawInput((CRawInputProvider *)((char *)this - 88), 0);
  }
  return (unsigned int)v3;
}
