/*
 * XREFs of ??0CCopyMoveToEnumeration@@QEAA@_N@Z @ 0x180541B54
 * Callers:
 *     ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z @ 0x180542478 (-CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ @ 0x1800ED240 (--1-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ.c)
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x180543BE0 (-Refresh@CAutoDestItemsList@@QEAAJAEBV-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@.c)
 */

// Hidden C++ exception states: #wind=2
CCopyMoveToEnumeration *__fastcall CCopyMoveToEnumeration::CCopyMoveToEnumeration(
        CCopyMoveToEnumeration *this,
        char a2)
{
  char *v3; // rcx
  _BYTE v5[8]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v6[16]; // [rsp+38h] [rbp-80h] BYREF

  *(_QWORD *)this = &CCopyMoveToEnumeration::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_BYTE *)this + 12) = a2;
  v3 = (char *)this + 16;
  *(_QWORD *)v3 = &CAutoDestItemsList::`vftable';
  *((_DWORD *)v3 + 2) = 0;
  *((_QWORD *)v3 + 2) = 0LL;
  *((_QWORD *)v3 + 3) = 0LL;
  *((_QWORD *)v3 + 4) = 0LL;
  *((_DWORD *)v3 + 10) = 0;
  *((_DWORD *)v3 + 11) = 50;
  v3[48] = 0;
  *((_DWORD *)this + 18) = 0;
  v6[0] = &wistd::__function::__func<_lambda_a54c3a7f2cda912cbb7e185c7fe7f0bf_,long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::`vftable';
  v6[1] = v3;
  v6[13] = v6;
  CAutoDestItemsList::Refresh(v3, v5);
  wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>((__int64)v5);
  return this;
}
