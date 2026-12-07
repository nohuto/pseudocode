/*
 * XREFs of HmgIncProcessHandleCountExFast
 * Callers:
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@PEAXKE@Z
 *     HmgAllocFast
 *     HmgIncProcessHandleCountEx
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0MLOCKFAST@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?GetW32ProcessFromId@@YAPEAU_W32PROCESS@@KPEAPEAU_EPROCESS@@@Z
 *     ?HmgpIncProcessHandleCountEx@@YAXPEAU_W32PROCESS@@@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall HmgIncProcessHandleCountExFast(struct Gre::Base::SESSION_GLOBALS *a1, int a2, char a3, int a4)
{
  unsigned int v6; // esi
  struct _W32PROCESS *W32ProcessFromId; // rbx
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  PVOID Object; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v14[3]; // [rsp+40h] [rbp-18h] BYREF
  int v15; // [rsp+70h] [rbp+18h] BYREF

  LOBYTE(v15) = a3;
  v6 = 1;
  if ( a2 && a2 != -2147483630 )
  {
    Object = 0LL;
    W32ProcessFromId = GetW32ProcessFromId(a2, (struct _EPROCESS **)&Object);
    if ( W32ProcessFromId )
    {
      MLOCKFAST::MLOCKFAST((MLOCKFAST *)v14, a1);
      if ( a4 || *((_DWORD *)W32ProcessFromId + 15) < *((_DWORD *)a1 + 594) )
      {
        HmgpIncProcessHandleCountEx(W32ProcessFromId);
      }
      else
      {
        v8 = *((_DWORD *)W32ProcessFromId + 72);
        v6 = 0;
        if ( (v8 & 0x20) == 0 )
        {
          *((_DWORD *)W32ProcessFromId + 72) = v8 | 0x20;
          if ( (unsigned int)dword_1C027E3D8 > 5 && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x400000000000LL) )
          {
            v13 = 0x1000000LL;
            v15 = v9;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              (__int64)&dword_1C027E3D8,
              byte_1C024E1F2,
              v9,
              v10,
              (__int64)&v15,
              (__int64)&v13);
          }
        }
      }
      MLOCKFAST::~MLOCKFAST(v14);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
  }
  return v6;
}
