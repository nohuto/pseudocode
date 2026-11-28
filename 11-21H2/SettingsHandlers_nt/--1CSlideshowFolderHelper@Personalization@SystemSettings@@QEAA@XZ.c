/*
 * XREFs of ??1CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1801462EC
 * Callers:
 *     ??1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180141724 (--1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x18014C9AC (--1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::~CSlideshowFolderHelper(
        SystemSettings::Personalization::CSlideshowFolderHelper *this)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  volatile signed __int64 *v9; // rcx

  v1 = *((_QWORD *)this + 94);
  if ( v1 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 91), 2 * v1 + 2);
  *((_QWORD *)this + 93) = 0LL;
  *((_WORD *)this + 364) = 0;
  *((_QWORD *)this + 94) = 7LL;
  v3 = *((_QWORD *)this + 90);
  if ( v3 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 87), 2 * v3 + 2);
  *((_QWORD *)this + 89) = 0LL;
  *((_QWORD *)this + 90) = 7LL;
  *((_WORD *)this + 348) = 0;
  v4 = *((_QWORD *)this + 86);
  if ( v4 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 83), 2 * v4 + 2);
  *((_QWORD *)this + 85) = 0LL;
  *((_QWORD *)this + 86) = 7LL;
  *((_WORD *)this + 332) = 0;
  v5 = *((_QWORD *)this + 82);
  if ( v5 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 79), 2 * v5 + 2);
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 7LL;
  *((_WORD *)this + 316) = 0;
  v6 = *((_QWORD *)this + 78);
  if ( v6 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 75), 2 * v6 + 2);
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 78) = 7LL;
  *((_WORD *)this + 300) = 0;
  v7 = *((_QWORD *)this + 74);
  if ( v7 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 71), 2 * v7 + 2);
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 7LL;
  *((_WORD *)this + 284) = 0;
  v8 = *((_QWORD *)this + 70);
  if ( v8 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 67), 2 * v8 + 2);
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 70) = 7LL;
  *((_WORD *)this + 268) = 0;
  v9 = (volatile signed __int64 *)*((_QWORD *)this + 66);
  if ( v9 )
  {
    *((_QWORD *)this + 66) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v9);
  }
}
