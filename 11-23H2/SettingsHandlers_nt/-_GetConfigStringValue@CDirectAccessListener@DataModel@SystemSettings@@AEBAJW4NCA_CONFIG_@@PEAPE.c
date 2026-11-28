/*
 * XREFs of ?_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPEAG@Z @ 0x1800A0620
 * Callers:
 *     ?IsEmailEnabled@CDirectAccessListener@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800A0070 (-IsEmailEnabled@CDirectAccessListener@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z @ 0x1800A0BC8 (-_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180034478 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180053ACC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v4; // ebp
  int Config; // eax
  void *v7; // rcx
  int v8; // ebx
  void *v9; // rdi
  int v10; // eax
  unsigned __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  void *v13; // [rsp+50h] [rbp+18h] BYREF

  v4 = a2;
  *a3 = 0LL;
  LODWORD(v12) = 0;
  v13 = 0LL;
  Config = NcaGetConfig(*(_QWORD *)(a1 + 288), a2, 0LL, &v12);
  v8 = Config;
  if ( Config == 234 )
  {
    v8 = CTCoAllocPolicy::Alloc(v7, 1, (unsigned int)v12, &v13);
    if ( v8 >= 0 )
    {
      v9 = v13;
      v10 = NcaGetConfig(*(_QWORD *)(a1 + 288), v4, v13, &v12);
      v8 = v10;
      if ( v10 > 0 )
        v8 = (unsigned __int16)v10 | 0x80070000;
      if ( v8 >= 0 )
      {
        v13 = 0LL;
        *a3 = v9;
      }
    }
  }
  else if ( Config > 0 )
  {
    v8 = (unsigned __int16)Config | 0x80070000;
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v13);
  return (unsigned int)v8;
}
