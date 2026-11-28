/*
 * XREFs of ?_SetupWebcamDialogParameters@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUICameraCaptureUI@Capture@Media@Windows@@@Z @ 0x180189F08
 * Callers:
 *     ?_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x1801887BC (-_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CAccountPictureCamera::_SetupWebcamDialogParameters(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        struct Windows::Media::Capture::ICameraCaptureUI *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  SystemSettings::DataModel::CAccountPictureCamera *v5; // rcx
  __int64 v6; // rcx
  SystemSettings::DataModel::CAccountPictureCamera *v8; // [rsp+30h] [rbp+10h] BYREF
  __int64 v9; // [rsp+38h] [rbp+18h] BYREF

  v8 = this;
  v9 = 0LL;
  v3 = (*(__int64 (__fastcall **)(struct Windows::Media::Capture::ICameraCaptureUI *, __int64 *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v9);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v9 + 104LL))(
           v9,
           _mm_unpacklo_ps((__m128)LODWORD(FLOAT_1_0), (__m128)LODWORD(FLOAT_1_0)).m128_u64[0]);
    if ( v3 >= 0 )
    {
      v8 = 0LL;
      v3 = (*(__int64 (__fastcall **)(struct Windows::Media::Capture::ICameraCaptureUI *, SystemSettings::DataModel::CAccountPictureCamera **))(*(_QWORD *)a2 + 56LL))(
             a2,
             &v8);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CAccountPictureCamera *, _QWORD))(*(_QWORD *)v8 + 72LL))(
               v8,
               0LL);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CAccountPictureCamera *))(*(_QWORD *)v8 + 88LL))(v8);
          if ( v3 >= 0 )
          {
            LOBYTE(v4) = 1;
            v3 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CAccountPictureCamera *, __int64))(*(_QWORD *)v8 + 104LL))(
                   v8,
                   v4);
          }
        }
      }
      v5 = v8;
      if ( v8 )
      {
        v8 = 0LL;
        (*(void (__fastcall **)(SystemSettings::DataModel::CAccountPictureCamera *))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
  }
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
