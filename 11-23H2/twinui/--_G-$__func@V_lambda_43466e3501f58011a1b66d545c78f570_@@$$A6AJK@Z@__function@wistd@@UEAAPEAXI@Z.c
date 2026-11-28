/*
 * XREFs of ??_G?$__func@V_lambda_43466e3501f58011a1b66d545c78f570_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z @ 0x1801A9990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

__int64 *__fastcall wistd::__function::__func<_lambda_43466e3501f58011a1b66d545c78f570_,long (unsigned long)>::`scalar deleting destructor'(
        __int64 *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(a1 + 1);
  *a1 = (__int64)&wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
