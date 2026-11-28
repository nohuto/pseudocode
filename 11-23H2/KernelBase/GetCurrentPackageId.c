/*
 * XREFs of GetCurrentPackageId @ 0x18007CB50
 * Callers:
 *     <none>
 * Callees:
 *     ?LockPackageInfoShared@Globals@ARI@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B8FB0 (-LockPackageInfoShared@Globals@ARI@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180130BF0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180130BF0.c)
 */

LONG __stdcall GetCurrentPackageId(UINT32 *bufferLength, BYTE *buffer)
{
  BYTE *v2; // rbx
  _QWORD *v5; // rsi
  LONG v6; // ebx
  size_t v7; // rax
  bool v8; // cf
  __int64 v10; // rax
  BYTE *v11; // rax
  __int64 v12; // rax
  BYTE *v13; // rax
  __int64 v14; // rax
  BYTE *v15; // rax
  char v16; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( !bufferLength || *bufferLength && !buffer )
    return 87;
  ARI::Globals::LockPackageInfoShared(&v16);
  v5 = ARI::Globals::packageId;
  if ( !ARI::Globals::packageId )
  {
    v6 = 15700;
LABEL_8:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v16);
    return v6;
  }
  v7 = (unsigned int)ARI::Globals::packageIdSize;
  v8 = *bufferLength < (unsigned int)ARI::Globals::packageIdSize;
  *bufferLength = ARI::Globals::packageIdSize;
  if ( v8 )
  {
    v6 = 122;
    goto LABEL_8;
  }
  memcpy_0(buffer, v5, v7);
  v10 = v5[2];
  if ( v10 )
    v11 = &buffer[v10 - (_QWORD)v5];
  else
    v11 = 0LL;
  *((_QWORD *)buffer + 2) = v11;
  v12 = v5[3];
  if ( v12 )
    v13 = &buffer[v12 - (_QWORD)v5];
  else
    v13 = 0LL;
  *((_QWORD *)buffer + 3) = v13;
  v14 = v5[4];
  if ( v14 )
    v15 = &buffer[v14 - (_QWORD)v5];
  else
    v15 = 0LL;
  *((_QWORD *)buffer + 4) = v15;
  if ( v5[5] )
    v2 = &buffer[v5[5] - (_QWORD)v5];
  *((_QWORD *)buffer + 5) = v2;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v16);
  return 0;
}
