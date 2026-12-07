/*
 * XREFs of ?pCreateXlate@@YAPEAVXLATE@@K@Z
 * Callers:
 *     ??0XLATEMEMOBJ@@QEAA@VXEPALOBJ@@0@Z
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 * Callees:
 *     Feature_3671488827__private_IsEnabledDeviceUsage
 *     memset_0
 */

struct XLATE *__fastcall pCreateXlate(unsigned int a1)
{
  __int64 v1; // rbx
  int v2; // esi
  int v3; // ebp
  __int64 v4; // rax
  Gre::Base *v5; // rcx
  __int64 v6; // rdi
  struct Gre::Base::SESSION_GLOBALS *v7; // rax
  __int64 v8; // rdx
  int v9; // ecx

  v1 = a1;
  v2 = a1;
  if ( (unsigned int)Feature_3671488827__private_IsEnabledDeviceUsage() )
  {
    v3 = 1;
    if ( (_DWORD)v1 && (unsigned int)v1 <= 0x100 )
    {
      v2 = 256;
    }
  }
  else
  {
    v3 = 0;
  }
  v4 = AllocThreadBufferWithTag((unsigned int)(4 * v2 + 88), 1953265735LL, 0LL);
  v6 = v4;
  if ( v4 )
  {
    if ( v3 && (_DWORD)v1 )
    {
      memset_0((void *)(v4 + 4 * (v1 + 21)), 0, 4LL * (unsigned int)(v2 - v1));
    }
    v7 = Gre::Base::Globals(v5);
    v8 = v6 + 84;
    *(_DWORD *)v6 = _InterlockedIncrement((volatile signed __int32 *)v7 + 962);
    if ( !(_DWORD)v1 )
    {
      v8 = 0LL;
    }
    v9 = 0;
    if ( !(_DWORD)v1 )
    {
      v9 = 512;
    }
    *(_DWORD *)(v6 + 4) = (_DWORD)v1 != 0 ? 2 : 0;
    *(_QWORD *)(v6 + 16) = v8;
    *(_DWORD *)(v6 + 76) = v9;
    *(_DWORD *)(v6 + 36) = -1;
    *(_DWORD *)(v6 + 8) = 0;
    *(_DWORD *)(v6 + 12) = v1;
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)(v6 + 56) = 0LL;
  }
  return (struct XLATE *)v6;
}
