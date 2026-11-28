/*
 * XREFs of ?_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18014D528
 * Callers:
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18014CD90 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::_InitializeFeedManager(LPVOID *this)
{
  HRESULT Instance; // edi
  _QWORD *v3; // rsi
  char v4; // al
  int v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+48h] [rbp+10h] BYREF

  Instance = 0;
  v3 = this + 121;
  if ( !this[121] )
  {
    Instance = CoCreateInstance(
                 &CLSID_SlideshowFeedManager,
                 0LL,
                 1u,
                 &GUID_cc74a6af_371a_4fef_ba16_ee26f317db03,
                 this + 121);
    if ( Instance >= 0 )
    {
      v6 = 0;
      if ( (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v3 + 88LL))(*v3, &v6) < 0 )
      {
        v4 = *((_BYTE *)this + 948);
      }
      else
      {
        v4 = v6 != 0;
        *((_BYTE *)this + 948) = v6 != 0;
      }
      if ( v4 )
      {
        v7 = 0;
        if ( (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v3 + 48LL))(*v3, &v7) >= 0 )
          *((_BYTE *)this + 947) = v7 != 0;
      }
    }
  }
  return (unsigned int)Instance;
}
